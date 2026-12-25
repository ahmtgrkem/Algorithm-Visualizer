#ifndef HELPERS_HPP
#define HELPERS_HPP

#include <SDL2/SDL.h>
#include "ArrayList.hpp"

void Draw_Data(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, int index, Uint32 color);
void Merge(ArrayList<SDL_Rect> &rects, int low, int high, int mid, SDL_Surface *psurface, SDL_Window *pwindow);
int Partition(ArrayList<SDL_Rect> &rects, int low, int high, SDL_Surface *psurface, SDL_Window *pwindow);
void Heapify(ArrayList<SDL_Rect> &rects, int n, int i, SDL_Surface *psurface, SDL_Window *pwindow);
void Animate_Completion(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow);
#endif