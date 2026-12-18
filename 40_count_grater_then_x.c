#include <stdio.h>

void count_grater_then_x(int arr[][3], int row , int col , int x) {

    int count = 0;

    for (int i = 0 ; i<row ;i++) {

        for (int j =0 ; j<col ;j++) {

            if (arr[i][j] > x) {

                count++;


            }

        }
    }


    printf("The total count is => %d" ,count);




}

int main() {
    int arr[][3] = {

        {1, 5, 3},

        {8, 5, 2},

        {9, 4, 6}

    };

    count_grater_then_x(arr,3,3,5);

    return 0;
}
