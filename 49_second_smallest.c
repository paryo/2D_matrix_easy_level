#include <limits.h>
#include <stdio.h>

#include <limits.h>

void second_smallest(int arr[][3] , int row , int col) {

    int first_smallest = INT_MAX;

    int second_smallest = INT_MAX;


    for (int i=0 ; i<row;i++) {

        for (int j =0 ; j<col ;j++) {

            int current = arr[i][j];

            if (current < first_smallest) {

                second_smallest = first_smallest;

                first_smallest = current;
            }

            else if (current < second_smallest && current != first_smallest) {


                second_smallest = current;

            }





        }
    }


}

int main() {
    int arr[][3] = {

        {12, 45, 7},

        {89, 23, 56},

        {34, 91, 18}

    };

    return 0;
}
