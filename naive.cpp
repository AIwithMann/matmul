#include <iostream>

void print(int matrix[][100], int r, int c){
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << "\n";
    }
}

void matmul(int A[][100], int B[][100], int C[][100],
            int buffer[], int ar, int ac, int bc) {
    for (int i = 0; i < ar; i++) {
        for (int j = 0; j < bc; j++) {
            C[i][j] = 0;
            for (int k = 0; k < ac; k++) {
                C[i][j] += A[i][k]*B[k][j];
            }
        }
    }
}

int main() {
    int a[3][100] = {
        {1, 2, 3},
        {4, 5, 4},
        {3, 2, 1}
    };
    int b[3][100] = {
        {1, 2, 3},
        {4, 5, 4},
        {3, 2, 1}
    };
    int c[3][100] = {0};
    int buffer[100];

    std::cout << "mat1\n";
    print(a, 3, 3);

    std::cout << "\nmat2\n";
    print(b, 3, 3);

    matmul(a, b, c, buffer, 3, 3, 3);

    std::cout << "\nc\n";
    print(c, 3, 3);

    return 0;
}
