#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *arvg[]){
    int max = atoi(arvg[1]);
    int n = max/2;
    for (int i = 0; i < max+2; i++){
        for (int j = 0; j < max+1; j++){
            if (j > n && j < max - n) printf("*"); else printf(" ");

        }
        if (i > max/2) n++; else n--;
        printf("\n");
    }
    return 0;
}
