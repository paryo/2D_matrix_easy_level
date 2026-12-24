#include <limits.h>
#include <stdio.h>


void row_wise_minimum(int arr[][4] , int row , int col) {

    for (int i=0 ; i<row ;i++) {

        int row_min = INT_MAX;

        for (int j =0 ; j<col ;j++) {

            if (arr[i][j] <row_min) {

                row_min = arr[i][j];

            }

        }

        printf("the minimum value in each row is => %d\n", row_min);

    }



}

int main() {
    int arr[][4] = {

        {12, 45, 7, 23},

        {89, 23, 56, 11},

        {34, 91, 18, 64}


    };

    row_wise_minimum(arr,3,4);
}
