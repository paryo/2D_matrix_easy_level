#include <stdio.h>

#include <limits.h>

void column_wise_maximum(int arr[][4] , int row , int col) {

    for (int j = 0 ; j<col ;j++) {

        int col_wise_max = INT_MIN;

        for (int i =0 ; i<row ; i++) {

            if (arr[i][j] > col_wise_max) {

                col_wise_max = arr[i][j];
            }
        }

        printf(" column wise max value is => %d\n", col_wise_max);
    }


}

int main() {
    int arr[][4] = {

        {12, 45, 7, 23},

        {89, 23, 56, 11},

        {34, 91, 18, 64}


    };

    column_wise_maximum(arr,3,4);

    return 0;
}
