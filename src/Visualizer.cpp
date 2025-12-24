#include <iostream>
#include <SDL2/SDL.h>
#include <vector>
#include "ArrayList.cpp"

using namespace std;

#define WIDTH 800
#define HEIGTH 600

SDL_Rect create_rect(int x, int y, int w, int h)
{
    SDL_Rect rect = (SDL_Rect){x, y, w, h};
    return rect;
}

void draw_rects(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, int index = -1, Uint32 color = 0xFFFFFF)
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

void animate_completion(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow)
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

bool bubble_sort_rect(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow)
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

                draw_rects(rects, psurface, j + 1);
                SDL_UpdateWindowSurface(pwindow);
                SDL_Delay(10);
            }
        }
    }
    return true;
}

int main()
{
    SDL_Window *pwindow = SDL_CreateWindow("Visualizer", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIDTH, HEIGTH, 0);
    SDL_Surface *psurface = SDL_GetWindowSurface(pwindow);

    srand(time(NULL));

    ArrayList<SDL_Rect> *rects = new ArrayList<SDL_Rect>();

    for (int i = 0; i + 15 < WIDTH; i += 20)
    {
        int h = rand() % HEIGTH;
        SDL_Rect rect = create_rect(i, HEIGTH - h, 10, h);
        rects->add(rect);
    }

    bool app_running = true;
    while (app_running)
    {
        if (!(bubble_sort_rect(*rects, psurface, pwindow)))
        {
            app_running = false;
        }
        else
        {
            animate_completion(*rects, psurface, pwindow);
            while (app_running)
            {
                SDL_Event event;
                while (SDL_PollEvent(&event))
                {
                    if (event.type == SDL_QUIT)
                    {
                        app_running = false;
                    }
                }
            }
        }
    }
}