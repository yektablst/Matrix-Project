#include "matrix_library.h"
#include <iostream>
#include <cmath>

using namespace std;

void addMatrix(int A[10][10], int B[10][10], int result[10][10], int r, int c){
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

void subtractMatrix(int A[10][10], int B[10][10], int result[10][10], int r, int c){
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            result[i][j] = A[i][j] - B[i][j];
        }
    }
}

void multiplyMatrix(int A[10][10], int B[10][10], int result[10][10], int r1, int c1, int r2, int c2){
    if(c1 != r2){
        cout << "invalid operation";
        return;
    } else {
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c2; j++){
                result[i][j] = 0;
            for(int k = 0; k < c1; k++){
                result[i][j] += A[i][k] * B[k][j];
                }
            }
        }
    }
}

void scalerMultiplyMatrix(int A[10][10], int result[10][10], int r, int c, int k){
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            result[i][j] = k * A[i][j];
        }
    }
}

void matrixTranspose(
     int A[10][10],
     int result[10][10],
     int r,int c) {
         for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                result[j][i] = A[i][j];
                }
            }
        }

void getCofactor(int A[10][10], int temp[10][10], int p, int q, int n){
    int i = 0, j = 0;
    for(int r = 0; r < n; r++) {
        for(int c = 0; c < n; c++){
            if(r != p && c != q) {
                temp[i][j++] = A[r][c];
                if(j == n - 1) {
                    j = 0;
                    i++;
                }
            }
        }
    }
}

int determinant(int A[10][10], int n) {
    if(n == 1){
        return A[0][0];
    }
    if(n == 2){
        return A[0][0] * A[1][1] - A[0][1] * A[1][0];
    }

    int temp[10][10];
    int det = 0;
    int a = 1;

    for(int f = 0; f < n; f++) {
        getCofactor(A, temp, 0, f, n);
        det += a * A[0][f] * determinant(temp, n - 1);
        a= -a;
    }
    return det;
}

void adjoint(int A[10][10], int adj[10][10], int n) {
    if (n == 1) {
        adj[0][0] = 1;
        return;
    }

    int temp[10][10];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            getCofactor(A, temp, i, j, n);

            int sign = ((i + j) % 2 == 0) ? 1 : -1;
            adj[j][i] = sign * determinant(temp, n - 1);
        }
    }
}

bool inverseMatrix(int A[10][10], float inv[10][10], int n) {
    int det = determinant(A, n);

    if (det == 0)
        return false;

    int adj[10][10];
    adjoint(A, adj, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            inv[i][j] = (float)adj[i][j] / det;
        }
    }

    return true;
}

void addVector(float A[3], float B[3], float result[3]){
    for(int i = 0; i < 3; i++){
        result[i] = A[i] + B[i];
    }
}

void subtractVector(float A[3], float B[3], float result[3]){
    for(int i = 0; i < 3; i++){
        result[i] = A[i] - B[i];
    }
}


void scalreMultiplyVector(float A[3], float result[3], float k){
    for(int i = 0; i < 3; i++){
        result[i] = k * A[i];
    }
}

float magnitudeVector(float A[3]){
    float result = 0;
    for(int i = 0; i < 3; i++){
        result += A[i] * A[i];
    }
        return std::sqrt(result);
}

float innerProduct(float A[3], float B[3]){
    float result = 0;
    for(int i = 0; i < 3; i++){
        result += A[i] * B[i];
    }
    return result;
}

float crossProduct(float A[3], float B[3], float result[3]){
    result[0] = A[1] * B[2] - A[2] * B[1];
    result[1] = A[2] * B[0] - A[0] * B[2];
    result[2] = A[0] * B[1] - A[1] * B[0];
}

void normalize(float A[3], float N[3]){
    float result = magnitudeVector(A);
    if(result == 0){
        return;
    } else {
        for(int i = 0; i < 3; i++){
            N[i] = A[i] / result;
        }
    }
}
