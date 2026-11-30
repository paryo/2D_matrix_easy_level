#include <stdio.h>

void strictly_lower(int arr[][3] , int row) {

    for (int i = 1 ; i<row ;i++) {

        for (int j =0 ; j<i ; j++) {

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

    strictly_lower(arr,3);

    return 0;
}
