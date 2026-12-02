#include <stdio.h>
#include <stdlib.h>
#include "scanlist.h"

int main(int argc, char **argv){

    int *most;

    most = most_common();

    printf("%d\n", most[0] * most[1] * most[2]);
    free(most);
    return 0;
}
