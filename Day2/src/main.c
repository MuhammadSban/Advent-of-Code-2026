#include <stdio.h>
#include <stdlib.h>
#include "scanlist.h"

int main(int argc, char **argv){

    int *most;
    int *least;

    most = most_common();
    least = least_common();

    printf("%d x %d x %d = %d\n", most[0], most[1], most[2], most[0] * most[1] * most[2]);
    printf("%d x %d x %d = %d\n", least[0], least[1], least[2], least[0] * least[1] * least[2]);
    free(most);
    free(least);
    return 0;
}
