#include <stdio.h>

void row_wise_sum(int arr[][3] , int row , int col) {

    for (int i = 0 ; i<row ; i++) {

        int sum = 0;

        for (int j = 0 ; j<col ;j++) {

            sum+= arr[i][j];

        }

        printf("%dth row -> %d\n" , i ,sum);


    }

}

int main() {
    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6}
    };

    row_wise_sum(arr,2,3);

    return 0;
}
