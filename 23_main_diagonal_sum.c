#include <stdio.h>

void main_diagonal_sum(int arr[][3], int row, int col) {
    int sum = 0;

    for (int i = 0; i < row; i++) {

        for (int j = i; j <= i; j++) {

            sum += arr[i][j];
        }
    }


    printf(" main diagonal sum is => %d ", sum);
}


int main() {
    int arr[][3] = {


        {1, 2, 3},

        {4, 5, 6},

        {5, 6, 7}
    };

    main_diagonal_sum(arr, 3, 3);


    return 0;
}
