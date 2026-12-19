#include <stdio.h>

typedef struct {

    int row;
    int col;

}Position;

Position linear_search(int arr[][3] , int row , int col , int X) {

    for (int i=0 ; i<row ;i++) {

        for (int j=0 ; j<col ; j++) {

            if (arr[i][j] == X) {

                Position pos = {i,j};

                return pos;


            }

        }
    }

    Position not_found = {-1,-1};

    return not_found;


}

int main() {
    int arr[][3] = {


        {10, 20, 30},

        {40, 50, 60},

        {70, 80, 90}


    };

    Position result = linear_search(arr,3,3,80);

    printf("%d %d\n", result.row, result.col);

    return 0;
}
