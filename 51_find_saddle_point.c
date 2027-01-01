#include <limits.h>
#include <stdio.h>

typedef struct {
    int row;

    int col;

} Position;


Position find_saddle_point(int arr[][3] , int row , int col) {

    for (int i=0; i<row ; i++) {

        int row_min = INT_MAX;

        for (int j =0 ; j<col ;j++) {

            if (arr[i][j] < row_min) {

                row_min = arr[i][j];
            }


        }

        for (int j = 0 ; j<col ;j++) {

            if (arr[i][j] == row_min) {

                int col_max = INT_MIN;


                for (int k =0 ; k<row ; k++) {

                    if (arr[k][j] > col_max) {

                        col_max = arr[k][j];
                    }
                }



                if (row_min == col_max) {


                    Position pos = {i,j};

                    return pos;

                }








            }





        }



    }










}






int main() {
    int arr[][3] = {

        {3, 5, 2},

        {1, 6, 4},

        {7, 8, 9}


    };

  Position res = find_saddle_point(arr,3,3);

    printf("%d %d",res.row,res.col);




    return 0;
}
