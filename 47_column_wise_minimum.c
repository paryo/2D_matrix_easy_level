#include <stdio.h>

#include <limits.h>

void column_wise_minimum(int arr[][4], int row, int col) {

    for (int j = 0 ; j<col ;j++) {

        int column_min = INT_MAX;

        for (int i =0 ; i<row ;i++) {

            if (arr[i][j] < column_min) {

                column_min = arr[i][j];
            }


        }

        printf("the minimum in each column is => %d\n", column_min);
    }






}

int main() {
    int arr[][4] = {

        {12, 45, 7, 23},

        {89, 23, 56, 11},

        {34, 91, 18, 64}


    };

    column_wise_minimum(arr,3,4);

    return 0;
}
