#include <stdio.h>

void count_target_element(int arr[][3] , int row , int col , int target) {

    int count =0;

    for (int i =0 ; i <row ; i++) {

        for (int j=0 ; j<col ; j++) {

            if (arr[i][j] == target) {

                count++;


            }
        }
    }

    printf("%d", count);


}

int main() {
    int arr[][3] = {

        {4, 7, 4},

        {2, 4, 7}
    };

    count_target_element(arr,2,3,4);


    return 0;
}
