#include <stdio.h>

void sum_of_non_boundry_element(int arr[][3] , int row , int col) {

    int sum = 0;

    for (int i = row-2 ; i<=row-2 ;i++) {

        for (int j=col-2 ; j<=col-2 ; j++) {

            sum+= arr[i][j];
        }

    }

    printf("Sum of non boundry element is : %d", sum);

}

int main() {
    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}

    };

    sum_of_non_boundry_element(arr,3,3);


    return 0;
}
