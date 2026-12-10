#include <stdio.h>

void sum_of_upper_triangle(int arr[][3] , int row , int col) {

    int sum = 0;

    for (int i = 0 ; i<row ;i++) {

        for (int j = i ; j<col ; j++) {

            sum+= arr[i][j];


        }
    }

    printf("Sum of upper triangle is => %d ", sum);

}

int main() {
    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}


    };

    sum_of_upper_triangle(arr,3,3);

    return 0;
}
