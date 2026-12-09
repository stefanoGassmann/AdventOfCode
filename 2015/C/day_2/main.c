//
// Created by tefa on 12/7/26.
//

#include <stdio.h>
#include <stdbool.h>

int main() {

    int h = 0, w = 0, l = 0, min = 0, minSize = 0, medSize= 0, maxSize = 0,  total = 0;

    int base, lat, lon;
    int ribbon = 0;

    while (scanf("%dx%dx%d", &h, &w, &l) != EOF) {
        base = l*w;
        lat = w*h;
        lon = h*l;

        minSize = h;
        if ( w < minSize)minSize = w;
        if (l < minSize) minSize = l;

        maxSize = h;
        if (w > maxSize) maxSize = w;
        if (l > maxSize) maxSize = l;

        medSize = h+l+w-minSize-maxSize;

        total += 2*(base + lat + lon) + min;

        ribbon += (medSize+medSize+minSize+minSize) + (l*h*w);
    }


    printf("El valor de la caja es : %d\n", total);
    printf("Ribbon : %d", ribbon);

    return 0;
}
