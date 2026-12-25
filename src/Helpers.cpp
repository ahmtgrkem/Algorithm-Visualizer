#include "../include/Helpers.hpp"

#define WIDTH 1024
#define HEIGTH 768

void Draw_Data(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, int index = -1, Uint32 color = 0xFFFFFF)
{
    SDL_FillRect(psurface, NULL, 0x000000);
    for (int i = 0; i < rects.size(); i++)
    {
        if (index == i)
        {
            SDL_FillRect(psurface, &rects[i], 0xFF0000);
        }
        else
        {
            SDL_FillRect(psurface, &rects[i], color);
        }
    }
}

void Merge(ArrayList<SDL_Rect> &rects, int low, int high, int mid, SDL_Surface *psurface, SDL_Window *pwindow)
{
    int i, j, k, c[100];
    i = low;
    k = low;
    j = mid + 1;

    while (i <= mid && j <= high)
    {
        if (rects[i].h < rects[j].h)
        {
            c[k] = rects[i].h;
            k++;
            i++;
        }
        else
        {
            c[k] = rects[j].h;
            k++;
            j++;
        }
    }
    while (i <= mid)
    {
        c[k] = rects[i].h;
        k++;
        i++;
    }
    while (j <= high)
    {
        c[k] = rects[j].h;
        k++;
        j++;
    }
    for (i = low; i < k; i++)
    {

        rects[i].h = c[i];
        rects[i].y = HEIGTH - c[i];

        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                exit(0);
            }
        }

        Draw_Data(rects, psurface, i);
        SDL_UpdateWindowSurface(pwindow);
        SDL_Delay(10);
    }
}

int Partition(ArrayList<SDL_Rect> &rects, int low, int high, SDL_Surface *psurface, SDL_Window *pwindow)
{
    int pivot = rects[high].h;
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                exit(0);
            }
        }

        if (rects[j].h < pivot)
        {
            i++;

            // x değerlerini kaydediyoruz.
            int x1 = rects[i].x;
            int x2 = rects[j].x;
            // rect'leri arraylistte yer değiştiriyoruz.
            SDL_Rect temp = rects[i];
            rects[i] = rects[j];
            rects[j] = temp;

            // x değerlerini de değiştiriyoruz.
            rects[i].x = x1;
            rects[j].x = x2;

            Draw_Data(rects, psurface, i);
            SDL_UpdateWindowSurface(pwindow);
            SDL_Delay(10);
        }
    }

    // x değerlerini kaydediyoruz.
    int x1 = rects[i + 1].x;
    int x2 = rects[high].x;
    // pivot rect'ini doğru yerine yerleştiriyoruz.
    SDL_Rect temp = rects[i + 1];
    rects[i + 1] = rects[high];
    rects[high] = temp;

    // x değerlerini de değiştiriyoruz.
    rects[i + 1].x = x1;
    rects[high].x = x2;

    Draw_Data(rects, psurface, i + 1);
    SDL_UpdateWindowSurface(pwindow);
    SDL_Delay(10);

    return i + 1;
}

void Heapify(ArrayList<SDL_Rect> &rects, int n, int i, SDL_Surface *psurface, SDL_Window *pwindow)
{
    SDL_Event event;
    while (SDL_PollEvent(&event))
    {
        if (event.type == SDL_QUIT)
        {
            exit(0);
        }
    }

    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && rects[left].h > rects[largest].h)
    {
        largest = left;
    }

    if (right < n && rects[right].h > rects[largest].h)
    {
        largest = right;
    }

    if (largest != i)
    {
        // x değerlerini kaydediyoruz.
        int x1 = rects[i].x;
        int x2 = rects[largest].x;
        // rect'leri arraylistte yer değiştiriyoruz.
        SDL_Rect temp = rects[i];
        rects[i] = rects[largest];
        rects[largest] = temp;

        // x değerlerini de değiştiriyoruz.
        rects[i].x = x1;
        rects[largest].x = x2;

        Draw_Data(rects, psurface, largest);
        SDL_UpdateWindowSurface(pwindow);
        SDL_Delay(10);

        Heapify(rects, n, largest, psurface, pwindow);
    }
}

void Animate_Completion(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow)
{
    for (int i = 0; i < rects.size(); i++)
    {
        // Pencere kapatma isteğini kontrol et (donmayı önlemek için)
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
                return;
        }

        SDL_FillRect(psurface, NULL, 0x000000); // Ekranı temizle

        for (int j = 0; j < rects.size(); j++)
        {
            if (j <= i)
            {
                SDL_FillRect(psurface, &rects[j], 0x00FF00); // Sırası gelenleri Yeşil yap
            }
            else
            {
                SDL_FillRect(psurface, &rects[j], 0xFFFFFF); // Diğerleri Beyaz kalsın
            }
        }
        SDL_UpdateWindowSurface(pwindow);
        SDL_Delay(20); // Animasyon hızı
    }
}
