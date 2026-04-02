#include<stdio.h>

int getValue(int **arr, int *sizes, int r, int c)
{
    if(r < 0 || c < 0) return -1;
    if(c >= sizes[r]) return -1;
    return arr[r][c];
}

int main()
{
    int r1[] = {1,2};
    int r2[] = {3,4,5};
    int r3[] = {6};

    int *arr[3];
    int sizes[3] = {2,3,1};

    arr[0] = r1;
    arr[1] = r2;
    arr[2] = r3;

    printf("%d\n", getValue(arr, sizes, 1, 2));
    printf("%d\n", getValue(arr, sizes, 2, 1));

    return 0;
}