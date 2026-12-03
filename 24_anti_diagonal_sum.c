#include <stdio.h>

void anti_diagonal_sum(int arr[][3] , int row , int col) {

    int sum = 0;

    for (int i=0 ; i<row ;i++) {

        for (int j = col-1-i ; j<=col-1-i ;j++) {

            sum += arr[i][j];


        }
    }

    printf("Total sum is => %d" , sum);

}

int main() {
    int arr[][3] = {


        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}

    };

    anti_diagonal_sum(arr,3,3);

    return 0;
}
