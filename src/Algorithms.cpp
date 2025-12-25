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
