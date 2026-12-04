#include <stdio.h>
#include <stdlib.h>
#include "colors.h"



int color_distance(void)
{
    char buf;
    int distance = 0;
    int new;
    int last = 0;

    FILE *fptr = fopen("src/inputs/input", "r");

    while(fscanf(fptr, "%c", &buf) > 0){
        switch(buf) {
            case 'r':
                new = 0;
                break;
            case 'o':
                new = 1;
                break;
            case 'y':
                new = 2;
                break;
            case 'g':
                new = 3;
                break;
            case 'b':
                new = 4;
                break;
            case 'v':
                new = 5;
                break;
            default: 
                new = 0;
                break;
        }
        if(new > last) {
            distance += new - last;
        } else if(new < last) {
            distance += (6 - (last - new));
        } else {
            distance += 6;
        }

        last = new;
    }

    fclose(fptr);
    return distance;
}