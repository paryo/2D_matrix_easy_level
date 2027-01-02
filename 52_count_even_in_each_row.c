#include <stdio.h>

void count_evens_per_row(int arr[][4] , int row , int col) {

    for (int i =0 ; i<row; i++) {

        int sum = 0;

        for (int j = 0 ; j<col ;j++) {

            if (arr[i][j] %2 == 0) {

                sum++;
            }

        }

        printf(" %d \n",sum);
    }



}

int main() {
    int arr[][4] = {


        {4, 2, 7, 2},

        {5, 8, 1, 1},

        {1, 3, 9, 0}


    };

    count_evens_per_row(arr,3,4);

    return 0;
}
