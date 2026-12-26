#include <stdio.h>
#include <stdlib.h>
#include "colors.h"

int main(int argc, char **argv){
    int dist;
    int maxdist;

    dist = color_distance();
    maxdist = count_colors();

    printf("%d\n", dist);
    printf("%d\n", maxdist);
    return 0;
}
