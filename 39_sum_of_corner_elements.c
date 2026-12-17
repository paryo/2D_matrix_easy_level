#include <stdio.h>

void sum_of_corner_elements(int arr[][3] , int row , int col) {

    int sum =0;

    for (int i = 0; i<row; i++) {

        for (int j =0 ; j<col;j++) {

            if ((i==0 || i == row-1) && (j ==0 || j==col-1)) {

                sum+= arr[i][j];
            }
        }


    }

    printf("%d", sum);




}

int main() {

    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}

    };

    sum_of_corner_elements(arr,3,3);

    return 0;
}
