#ifndef MATRIX_LIBRARY.H
#define MATRIX_LIBRARY.H

#include <cmath>

 void addMatrix(int A[10][10], int B[10][10], int result[10][10], int r, int c);

 void subtractMatrix(int A[10][10], int B[10][10],int result[10][10], int r, int c);

 void multiplyMatrix(int A[10][10], int B[10][10], int result[10][10], int r1, int c1, int r2, int c2);

 void scalerMultiplyMatrix(int A[10][10], int result[10][10], int r, int c, int k);

 void matrixTranspose(int A[10][10], int result[10][10], int r, int c);

 int determinantint(int A[10][10], int n);

 bool inverseMatrix(int A[10][10], float inv[10][10], int n);

 void addVector(float A[3], float B[3], float result[3]);

 void subtractVector(float A[3], float B[3], float result[3]);

 void scalreMultiplyVector(float A[3], float result[3], float k);

 float magnitudeVector(float A[3]);

 float innerProduct(float A[3], float B[3]);

 float crossProduct(float A[3], float B[3], float[3]);

 void normalize(float A[3], float N[3]);

 #endif
