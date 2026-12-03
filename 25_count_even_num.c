    #include <stdio.h>

    void count_even(int arr[][3] , int row , int col) {

        int count =0;

        for (int i = 0 ; i<row ; i++) {

            for (int j =0 ; j<col;j++) {

                if (arr[i][j] %2 == 0) {

                    count++;
                }

            }
        }

        printf("%d" , count);

    }

    int main() {

        int arr[][3] = {

            {1, 2, 3},

            {4, 5, 6},

            {7, 8, 9}

        };

        count_even(arr,3,3);

        return 0;
    }
