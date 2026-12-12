#include <stdio.h>

void average_of_elements(int arr[][3] , int row , int col) {

    int sum = 0;

    int total_row_col = row*col;


    for (int i = 0; i<row ; i++) {

        for (int j = 0 ; j<col ; j++) {

            sum+= arr[i][j];
        }
    }

    int final_ans = sum / total_row_col;


    printf("%d", final_ans);

}

int main() {
    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}
    };

    average_of_elements(arr,3,3);

    return 0;
}
