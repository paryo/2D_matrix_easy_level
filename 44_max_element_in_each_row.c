#include <stdio.h>

#include <limits.h>

void max_element_in_each_row(int arr[][4], int row, int col) {

    for (int i=0 ; i<row ;i++) {

        int row_max = INT_MIN;

        for (int j =0 ; j<col ;j++) {

            if (arr[i][j] > row_max) {

                row_max = arr[i][j];
            }

        }

        printf(" the max in each row is => %d \n", row_max);
    }


}

int main() {
    int arr[][4] = {

        {12, 45, 7, 23},

        {89, 23, 56, 11},

        {34, 91, 18, 64}


    };

    max_element_in_each_row(arr,3,4);


    return 0;
}
