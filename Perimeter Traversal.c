#include <stdio.h>


void perimeter_trave(int arr[][3] , int row , int col) {

    //top row

    for (int i =0 ; i<=0 ;i++) {

        for (int j = 0 ; j<=col-1 ;j++) {

            printf(" %d " , arr[i][j]);
        }

    }

    // right most col

    for (int i = row-2 ; i <= row-1 ; i++) {

        for (int j= col-1 ; j<=col-1 ; j++) {

            printf(" %d " , arr[i][j]);
        }
    }


    //bottom side

    for (int i = row-1 ; i<=row-1 ;i++) {

        for (int j = col-2 ; j>=0 ; j--) {

            printf(" %d " , arr[i][j]);
        }
    }

    // left-most

    for (int i = 1 ; i<=row-2 ; i++) {

        for (int j = 0 ; j<=0 ; j++) {

            printf(" %d " , arr[i][j]);
        }





    }


}

int main() {

    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}
    };

    perimeter_trave(arr,3,3);


    return 0;
}
