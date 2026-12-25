#include "../include/Algorithms.hpp"

bool Bubble_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow)
{
    for (int i = 0; i < rects.size() - 1; i++)
    {
        for (int j = 0; j < rects.size() - i - 1; j++)
        {
            SDL_Event event;
            while (SDL_PollEvent(&event))
            {
                if (event.type == SDL_QUIT)
                {
                    return false;
                }
            }
            if (rects[j].h > rects[j + 1].h)
            {
                // x değerlerini kaydediyoruz.
                int x1 = rects[j].x;
                int x2 = rects[j + 1].x;
                // rect'leri arraylistte yer değiştiriyoruz.
                SDL_Rect temp = rects[j];
                rects[j] = rects[j + 1];
                rects[j + 1] = temp;

                // x değerlerini de değiştiriyoruz.
                rects[j].x = x1;
                rects[j + 1].x = x2;

                Draw_Data(rects, psurface, j + 1, 0xFFFFFF);
                SDL_UpdateWindowSurface(pwindow);
                SDL_Delay(10);
            }
        }
    }
    return true;
}

bool Selection_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow)
{
    for (int i = 0; i < rects.size() - 1; i++)
    {
        int min_idx = i;
        for (int j = i + 1; j < rects.size(); j++)
        {
            SDL_Event event;
            while (SDL_PollEvent(&event))
            {
                if (event.type == SDL_QUIT)
                {
                    return false;
                }
            }

            if (rects[j].h < rects[min_idx].h)
            {
                min_idx = j;
            }

            Draw_Data(rects, psurface, j, 0xFFFFFF);
            SDL_UpdateWindowSurface(pwindow);
            SDL_Delay(10);
        }

        if (min_idx != i)
        {
            // x değerlerini kaydediyoruz.
            int x1 = rects[i].x;
            int x2 = rects[min_idx].x;
            // rect'leri arraylistte yer değiştiriyoruz.
            SDL_Rect temp = rects[i];
            rects[i] = rects[min_idx];
            rects[min_idx] = temp;

            // x değerlerini de değiştiriyoruz.
            rects[i].x = x1;
            rects[min_idx].x = x2;

            Draw_Data(rects, psurface, i, 0xFFFFFF);
            SDL_UpdateWindowSurface(pwindow);
            SDL_Delay(10);
        }
    }
    return true;
}

bool Insertion_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow)
{
    for (int i = 1; i < rects.size(); i++)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                return false;
            }
        }

        SDL_Rect key = rects[i];
        int j = i - 1;

        while (j >= 0 && rects[j].h > key.h)
        {
            while (SDL_PollEvent(&event))
            {
                if (event.type == SDL_QUIT)
                {
                    return false;
                }
            }

            // x değerini kaydediyoruz.
            int x1 = rects[j + 1].x;
            // rect'i arraylistte bir sağa kaydırıyoruz.
            rects[j + 1] = rects[j];
            // x değerini geri yüklüyoruz.
            rects[j + 1].x = x1;

            Draw_Data(rects, psurface, j + 1, 0xFFFFFF);
            SDL_UpdateWindowSurface(pwindow);
            SDL_Delay(10);

            j--;
        }

        // x değerini kaydediyoruz.
        int x1 = rects[j + 1].x;
        // key rect'ini doğru yerine yerleştiriyoruz.
        rects[j + 1] = key;
        // x değerini geri yüklüyoruz.
        rects[j + 1].x = x1;

        Draw_Data(rects, psurface, j + 1, 0xFFFFFF);
        SDL_UpdateWindowSurface(pwindow);
        SDL_Delay(10);
    }
    return true;
}

void Merge_Sort(ArrayList<SDL_Rect> &rects, int low, int high, SDL_Surface *psurface, SDL_Window *pwindow)
{
    if (low < high)
    {
        int mid = (low + high) / 2;

        Merge_Sort(rects, low, mid, psurface, pwindow);
        Merge_Sort(rects, mid + 1, high, psurface, pwindow);

        Merge(rects, low, high, mid, psurface, pwindow);
    }

    return;
}

void Quick_Sort(ArrayList<SDL_Rect> &rects, int low, int high, SDL_Surface *psurface, SDL_Window *pwindow)
{
    if (low < high)
    {
        int pi = Partition(rects, low, high, psurface, pwindow);

        Quick_Sort(rects, low, pi - 1, psurface, pwindow);
        Quick_Sort(rects, pi + 1, high, psurface, pwindow);
    }

    return;
}

bool Heap_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow)
{
    int n = rects.size();

    // Max heap oluşturuyoruz.
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                return false;
            }
        }

        Heapify(rects, n, i, psurface, pwindow);
    }

    // Heap'ten elemanları tek tek çıkarıp sona yerleştiriyoruz.
    for (int i = n - 1; i > 0; i--)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                return false;
            }
        }

        // x değerlerini kaydediyoruz.
        int x1 = rects[0].x;
        int x2 = rects[i].x;
        // rect'leri arraylistte yer değiştiriyoruz.
        SDL_Rect temp = rects[0];
        rects[0] = rects[i];
        rects[i] = temp;

        // x değerlerini de değiştiriyoruz.
        rects[0].x = x1;
        rects[i].x = x2;

        Draw_Data(rects, psurface, i, 0xFFFFFF);
        SDL_UpdateWindowSurface(pwindow);
        SDL_Delay(10);

        Heapify(rects, i, 0, psurface, pwindow);
    }

    return true;
}
