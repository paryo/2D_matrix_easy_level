#include <stdio.h>

void diagonal_traversal(int arr[][3] , int row , int col) {

    // Print diagonal which is 1,5,9

    for (int i =0 ; i<row ;i++) {

        for (int j = i ; j<=i ; j++) {

            printf(" %d " , arr[i][j]);
        }

    }

    // Print anti-diagonal which is 3 ,5 ,7

    for (int i = 0 ; i<row ;i++) {

        for (int j = col-1-i ; j<=col-1-i ;j++ ) {

            printf(" %d ", arr[i][j]);


        }
    }

}


int main() {

    int arr[][3] = {



        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}
    };

    diagonal_traversal(arr,3,3);

    return 0;
}
