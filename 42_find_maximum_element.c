#include <stdio.h>

#include <limits.h>

void find_the_max_element(int arr[][3] , int row , int col) {

    int max_element = INT_MIN;

    for (int i =0 ; i<row;i++) {

        for (int j=0 ; j<col;j++) {

            if (arr[i][j] > max_element) {

                max_element = arr[i][j];
            }

        }
    }

    printf("Max element in array is => %d", max_element);

}

int main() {

    int arr[][3] = {

        {12, 45, 7},

        {89, 23, 56},

        {34, 91, 18}
    };

    find_the_max_element(arr,3,3);

    return 0;
}
