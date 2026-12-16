#include <stdio.h>

#include <limits.h>

void col_with_min_sum(int arr[][3] , int row , int col) {

    int min_sum = INT_MAX;

    for (int j = 0 ; j<col ; j++) {

        int sum =0;

        for (int i=0 ; i<row ;i++) {

            sum+= arr[i][j];
        }

        if (sum <min_sum) {

            min_sum = sum;
        }
    }

    printf(" min sum is : => %d", min_sum);




}

int main() {

    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}

    };

    col_with_min_sum(arr,3,3);

    return 0;


}
