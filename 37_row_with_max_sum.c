#include <stdio.h>

#include <limits.h>

void row_with_max_sum(int arr[][3] , int row , int col) {

    int max_sum = INT_MIN;

    for (int i = 0; i<row ; i++) {

        int row_sum = 0;

        for (int j = 0 ;j<col ;j++) {

            row_sum+= arr[i][j];

            if (row_sum > max_sum) {

                max_sum =row_sum;
            }


        }


    }

    printf("%d", max_sum);

}

int main() {
    int arr[][3] = {


        {1, 2, 3},


        {4, 5, 6},


        {7, 8, 9}

    };

    row_with_max_sum(arr,3,3);


    return 0;
}
