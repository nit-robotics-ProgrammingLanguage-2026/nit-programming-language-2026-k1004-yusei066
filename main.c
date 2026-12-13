#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    int *size = &matrix[0][0];
    int row, col;
    for (row = 0; row < 3; row++)/*3行3列の整数をキーボードから読み込む*/
    {
        for (col = 0; col < 3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }
    for (row = 0; row < 3; row++)/*行と列を入れ替えて（転置して）出力する*/
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d", *(size + col * 3 + row));
            if (col < 2) printf(" ");
        }
        printf("\n");
    }
    return 0;
}

