#include <stdio.h>

void sum_of_lower_triangle(int arr[][3], int row , int col ) {

    int sum = 0;

    for (int i = row-1 ; i>=0 ; i--) {

        for (int j = col-1-i ; j<=col-1 ; j++) {

            sum+= arr[i][j];


        }
    }

    printf("%d" , sum);
}

int main() {
    int arr[][3] = {


        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}
    };

    sum_of_lower_triangle(arr,3,3);

    return 0;
}
