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
