#include <stdio.h>

int main()
{
    int a[10][10], r, c;
    int i, j;
    int top = 0, bottom, left = 0, right;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    bottom = r - 1;
    right = c - 1;

    printf("Anticlockwise spiral: ");

    while(top <= bottom && left <= right)
    {
        // Top to Bottom
        for(i = top; i <= bottom; i++)
            printf("%d ", a[i][left]);
        left++;

        // Left to Right
        for(j = left; j <= right; j++)
            printf("%d ", a[bottom][j]);
        bottom--;

        // Bottom to Top
        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
                printf("%d ", a[i][right]);
            right--;
        }

        // Right to Left
        if(top <= bottom)
        {
            for(j = right; j >= left; j--)
                printf("%d ", a[top][j]);
            top++;
        }
    }

    return 0;
}
//Left → Right    → top++
//Top → Bottom    → right--
//Right → Left    → bottom--
//Bottom → Top    → left++
