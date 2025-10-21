#include <stdio.h>

int main() {
    int n, i, j;
    char ch;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        ch = 'A'; 
        
        for (j = i; j < n; j++) {
            printf(" ");
        }

        
        for (j = 1; j <= i; j++) {
            printf("%c", ch);
            ch++;
        }

       
        ch -= 2;
        for (j = 1; j < i; j++) {
            printf("%c", ch);
            ch--;
        }

        printf("\n");
    }

    return 0;
}
