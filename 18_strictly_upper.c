#include <stdio.h>

void strictly_upper(int arr[][3] , int row , int col) {

    for (int i=0 ; i<row-1 ; i++) {

        for (int j = i+1 ; j <=col-1 ; j++) {

            printf("%d" , arr[i][j]);
        }

    }
}

int main() {
    int arr[][3] = {


        {1, 2, 3},


        {4, 5, 6},

        {7, 8, 9}

    };

    strictly_upper(arr,3,3);

    return 0;
}
