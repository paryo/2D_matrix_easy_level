#include <stdio.h>

#include <limits.h>

void second_largest(int arr[][3] , int row , int col) {

    int first_largest = INT_MIN;

    int second_largest = INT_MIN;

    for (int i = 0 ; i<row ;i++) {

        for (int j = 0 ; j<col ; j++) {

            int current = arr[i][j];

            if (current > first_largest) {

                second_largest = first_largest;

                first_largest = current;
            }

            else if (current > second_largest && current != first_largest) {


                second_largest = current;

            }



        }
    }

    printf("second largest is => %d ", second_largest);

}

int main() {
    int arr[][3] = {

        {12, 45, 7},

        {89, 23, 56},

        {34, 91, 18}

    };

    second_largest(arr,3,3);

    return 0;
}
