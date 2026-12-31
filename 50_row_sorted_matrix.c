#include <stdio.h>

typedef  struct {

        int row;

        int col;


}Position;

    Position row_sorted_matrix(int arr[][4] , int row , int col , int x) {


        for (int i=0 ; i<row ; i++) {

            for (int j =0 ; j<col;j++) {

                if (arr[i][j] == x) {

                    Position pos = {i,j};

                    return pos;

                }
            }
        }

        Position not_found = {0,0};

        return not_found;

    }




int main() {
    int arr[][4] = {

        {1, 4, 7, 11},

        {2, 5, 8, 12},

        {3, 6, 9, 16}

    };

        Position result = row_sorted_matrix(arr,3,4,9);

     printf("%d %d \n" , result.row , result.col);


    return 0;
}
