#include <stdio.h>

void sum_of_boundary_elements(int arr[][3] , int row , int col) {

    int sum = 0;

    //upper side [1,2,3]

    for (int i =0 ; i<=0;i++) {

        for (int j =0 ; j<col ; j++) {

            sum+= arr[i][j];
        }
    }

    //right-most[6,9]

    for (int i = row-2 ; i <row ; i++) {

        for (int j = col-1 ; j<=col-1;j++) {

            sum+= arr[i][j];
        }
    }

    // bottom [7,8]

    for (int i = row-1 ; i<=row-1 ; i++) {

        for (int j = col-2 ; j>=0 ;j--) {

            sum+= arr[i][j];
        }


    }

    //left most

    for (int i= row-2 ; i<=row-2 ; i++) {

        for (int j = 0 ; j<=0 ;j++) {

            sum+= arr[i][j];
        }
    }



    printf("Total of all sides is : %d" , sum);


}

int main() {

    int arr[][3] = {

        {1, 2, 3},

        {4, 5, 6},

        {7, 8, 9}

    };

    sum_of_boundary_elements(arr,3,3);

    return 0;

}
