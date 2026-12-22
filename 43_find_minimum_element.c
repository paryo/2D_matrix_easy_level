#include  <stdio.h>

#include <limits.h>

void find_minimum_element(int arr[][3] , int row , int col) {

    int min_element = INT_MAX;


    for (int i =0 ; i<row;i++) {

        for (int j=0 ; j<col;j++) {

            if (arr[i][j] < min_element) {

                min_element = arr[i][j];
            }
        }
    }

    printf("%d", min_element);
}



int main() {
    int arr[][3] = {

        {1, 2, 3},


        {4, 5, 6},

        {7, 8, 9}

    };

    find_minimum_element(arr,3,3);

    return 0;
}
