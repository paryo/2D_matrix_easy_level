#include <stdio.h>

void column_wise(int arr[][3] , int row , int col) {

    for (int j = 0 ; j<col ;j++) {

        int sum = 0;

        for (int i = 0 ; i<row;i++) {

            sum+= arr[i][j];
        }

        printf("%dth column sum is => %d\n" , j , sum);
    }


}

int main() {

    int arr[][3] = {


        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}
    };

    column_wise(arr,3,3);


    return 0;
}
