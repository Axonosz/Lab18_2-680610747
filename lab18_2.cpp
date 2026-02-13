#include <iostream>
#include <algorithm>
using namespace std;

struct Rect{
    double x, y, w, h;
};

double overlap(const Rect* a, const Rect* b){
    double left   = max(a->x, b->x);
    double right  = min(a->x + a->w, b->x + b->w);

    double top    = min(a->y, b->y);
    double bottom = max(a->y - a->h, b->y - b->h);

    if (right <= left || top <= bottom) return 0.0;
    return (right - left) * (top - bottom);
}
