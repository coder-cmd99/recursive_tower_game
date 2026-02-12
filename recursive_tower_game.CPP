#include<stdio.h>

void tower(int n, char s , char a , char d )
{
    // Base case
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", s , d );
        return;
    }

    // Step 1: Move n-1 disks from source to a
    towerOfHanoi(n - 1, s , d , a );

    // Step 2: Move nth disk from source to d
    printf("Move disk %d from %c to %c\n", n, s , d );

    // Step 3: Move n-1 disks from a to d
    tower(n - 1, a , s , d );
}

int main()
{
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);

    tower(n, 'A', 'B', 'C');
    return 0;
}

