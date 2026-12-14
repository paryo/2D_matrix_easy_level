#include <stdio.h>

void count_prime_numbers(int arr[][3] , int row , int col) {

    int count = 0;

    for (int i=0; i<row;i++) {

        for (int j=0 ; j<col ;j++) {

            if (arr[i][j] <=1) {

                continue;
            }

            int is_prime = 1;

            for (int d = 2 ; d*d<=arr[i][j] ; d++) {

                if (arr[i][j] % d ==0) {

                    is_prime = 0;

                    break;


                }
            }

            if (is_prime) {

                count++;
            }




        }
    }

    printf("%d", count);



}

int main() {
    int arr[][3] = {


        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}
    };

    count_prime_numbers(arr,3,3);

    return 0;
}
