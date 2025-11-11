#include <stdio.h>

void moveTowers(int n, char from, char to, char aux) {
    if (n == 1)
        printf("Move disk 1 from %c to %c\n", from, to);
    else {
        moveTowers(n - 1, from, aux, to);
        printf("Move disk %d from %c to %c\n", n, from, to);
        moveTowers(n - 1, aux, to, from);
    }
}

int main(void) {
    int disks;
    printf("Enter number of disks: ");
    scanf("%d", &disks);
    moveTowers(disks, 'A', 'C', 'B');
    return 0;
}
