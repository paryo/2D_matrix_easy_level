#include <stdio.h>

void count_zeros(int arr[][3] , int row , int col) {

    int count = 0;

    for (int i = 0 ; i<row ; i++) {

        for (int j=0 ; j<col ; j++) {

            if (arr[i][j] == 0) {

                count++;
            }


        }
    }

    printf("%d", count);
}

int main() {
    int arr[][3] = {

        {0, 5, 0},

        {3, 0, 9}

    };

    count_zeros(arr,2,3);

    return 0;
}
