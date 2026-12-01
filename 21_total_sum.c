#include <stdio.h>

void total_sum(int arr[][3] , int row , int col) {

    int sum = 0;

    for (int i = 0 ; i<row ; i++) {

        for (int j =0 ; j<col ; j++) {

            sum+= arr[i][j];

        }
    }

    printf(" %d " , sum);
}

int main() {

    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6}
    };

    total_sum(arr,2,3);

    return 0;
}
