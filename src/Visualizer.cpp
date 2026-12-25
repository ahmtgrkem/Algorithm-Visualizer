#include <iostream>
#include <SDL2/SDL.h>
#include <vector>
#include "ArrayList.cpp"
#include "../include/Algorithms.hpp"

using namespace std;

#define WIDTH 1024
#define HEIGTH 768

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

int main(int argc, char *argv[])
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

    Draw_Data(*rects, psurface, -1, 0xFFFFFF);

    bool app_running = true;
    while (app_running)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                app_running = false;
            }
            if (event.type == SDL_KEYDOWN)
            {
                if (event.key.keysym.sym == 'a')
                {
                    Merge_Sort(*rects, 0, rects->size() - 1, psurface, pwindow);
                    Animate_Completion(*rects, psurface, pwindow);
                }
                if (event.key.keysym.sym == 'd')
                {
                    Bubble_Sort(*rects, psurface, pwindow);
                    Animate_Completion(*rects, psurface, pwindow);
                }
                if (event.key.keysym.sym == 's')
                {
                    Selection_Sort(*rects, psurface, pwindow);
                    Animate_Completion(*rects, psurface, pwindow);
                }
                if (event.key.keysym.sym == 'w')
                {
                    Insertion_Sort(*rects, psurface, pwindow);
                    Animate_Completion(*rects, psurface, pwindow);
                }
                if (event.key.keysym.sym == 'q')
                {
                    Quick_Sort(*rects, 0, rects->size() - 1, psurface, pwindow);
                    Animate_Completion(*rects, psurface, pwindow);
                }
                if (event.key.keysym.sym == 'h')
                {
                    Heap_Sort(*rects, psurface, pwindow);
                    Animate_Completion(*rects, psurface, pwindow);
                }
            }
        }
        SDL_UpdateWindowSurface(pwindow);
    }
    return 0;
}