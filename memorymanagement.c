//Khiandra Johnson March 31, 2026
//Programming Languages: Memory Management Assignment


//Create an integer array that can hold 3 integers.
//Populate the array with 3 numbers.
//Print the array.
//Resize the array so that it can hold 5 integers.
//Populate the array with 5 numbers.
//Print the array.
//Free the memory held by that array.
//malloc(), realloc(), and free() 

#include <stdio.h>
#include <stdlib.h>




int main () {
    //Create integer array
    int *x = malloc(3 * sizeof(int));

    for (int i = 0; i < 3; i++){
        x[i] = i * 2;
    }

    for (int i = 0; i < 3; i++){
        printf("Number %d: %d\n", i+1, x[i]);

    }

    int *y = realloc(x, 5 * sizeof(int));

    y[3] =11;
    y[4] = 90;

    for(int i = 0; i < 5; i++){
        printf("%d\n" ,y[i]);
    }

    free(x);
    free(y);


    return 0;
}

