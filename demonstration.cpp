#include <iostream>
#include "matrix_library.h"
/* using namespace std;

int main() {
    float A[3], B[3], result[3];

    cout << "Enter the elements of A : ";
    for(int i = 0; i < 3; i++){
        cin >> A[i];
    }

    cout << "Enter the elements of B : ";
    for(int i = 0; i < 3; i++){
        cin >> B[i];
    }

    cout << "innerProduct is : " << innerProduct(A, B)<< endl;

    addVector(A, B, result);
    cout << "addVector is : ";
    for(int i = 0; i < 3; i++){
        cout << result[i];
    }


     return 0;
} */

/* using namespace std;

int main() {
    int A[10][10];
    int B[10][10];
    int result[10][10];
    int r1, c1;
    int r2, c2;

    cout << "Enter row and column of matrix A : ";
    cin >> r1 >> c1;

    cout << "Enter row and column of matrix B : ";
    cin >> r2 >> c2;

    if(r1 != c2){
        cout << "invalid operation";
    } else {

        cout << "Enter the elements of A : ";
        for(int i = 0; i < r1; i++){
            for(int j = 0; j < c1; j++){
                cin >> A[i][j];
            }
        }

        cout << "Enter the elements of B : ";
        for(int i = 0; i < r2; i++){
            for(int j = 0; j < c2; j++){
                cin >> B[i][j];
            }
        }

        multiplyMatrix(A, B, result, r1, c1, r2, c2);
        cout << "multiply is : " << endl;
        for(int i = 0; i < r1; i++){
            for(int j = 0; j < c2; j++){
                cout << result[i][j] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
*/
