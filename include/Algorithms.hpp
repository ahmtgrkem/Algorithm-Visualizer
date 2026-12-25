#ifndef ALGORITHMS_HPP
#define ALGORITHMS_HPP

#include "Helpers.hpp"
#include "ArrayList.hpp"

bool Bubble_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow);
bool Selection_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow);
bool Insertion_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow);
void Merge_Sort(ArrayList<SDL_Rect> &rects, int low, int high, SDL_Surface *psurface, SDL_Window *pwindow);
void Quick_Sort(ArrayList<SDL_Rect> &rects, int low, int high, SDL_Surface *psurface, SDL_Window *pwindow);
bool Heap_Sort(ArrayList<SDL_Rect> &rects, SDL_Surface *psurface, SDL_Window *pwindow);

#endif
