#include <stdio.h>

void count_positive_negative(int arr[][3] , int row , int col) {

    int positive_count =0;

    int negative_count =0;

    for (int i =0 ;i<row ;i++) {

        for (int j =0 ; j<col ;j++) {

            if (arr[i][j] >0) {

                positive_count++;


            }

            else if (arr[i][j] <0) {

                negative_count++;
            }

        }
    }

    printf(" Positive count is : %d\n Negative count is :%d\n" , positive_count

    , negative_count);

}

int main() {

    int arr[][3] = {

        {-2, 0, 5},

        {3, -1, 8},

    };

    count_positive_negative(arr,2,3);

    return 0;
}
