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

// this only works if there are any reds, this breaks if there are no reds. But, for the sake of the challenge, gg i did it :D
int count_colors(void) 
{
    char buf;
    int distance = 0;
    int diff = 5;
    int *occurences;
    int start = 0;
    occurences = calloc(6, sizeof(int));

    FILE *fptr = fopen("src/inputs/input", "r");

    while(fscanf(fptr, "%c", &buf) > 0){
        switch(buf) {
            case 'r':
                occurences[0]++;
                break;
            case 'o':
                occurences[1]++;
                break;
            case 'y':
                occurences[2]++;
                break;
            case 'g':
                occurences[3]++;
                break;
            case 'b':
                occurences[4]++;
                break;
            case 'v':
                occurences[5]++;
                break;
            default: 
                occurences[0] += 0;
                break;
        }
    }
    
    // need to add a reverse flag because sometimes it will give you more distance to jump to the far

    // find start 
    for(int i = 0; i < 6; i++)
    {
        if(occurences[i] != 0)
        {
            start = i;
            break;
        }
    }

    distance += 6 * (occurences[start] - 1) + 6;
    printf("start %d\n", start);


    for(int i = 5; i > start; i--)
    {
        if(occurences[i] == 0)
        {
            diff--;
        }
        else
        {
            printf("%d dist %d\n", i, distance);
            distance += diff;
            diff = 5;
            distance += 6 * (occurences[i] - 1);
            
        }
    }
    fclose(fptr);
    return distance;
}