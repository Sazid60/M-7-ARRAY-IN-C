// #include <stdio.h>

// int main()
// {
//     int a[2];
//     scanf("%d %d %d", &a[0], &a[1], &a[2]);
//     printf("%d %d %d", a[0], a[1], a[2]);
//     return 0;
// }

#include <stdio.h>

int main()
{
    int a[5];
    // scanf("%d %d %d", &a[0], &a[1], &a[2]);
    // printf("%d %d %d", a[0], a[1], a[2]);

    for (int i = 0; i <= 4; i++)
    {
        //  printf("a[%d]\n", i);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i <= 4; i++)
    {

        printf("%d ", a[i]);
    }

    return 0;
}