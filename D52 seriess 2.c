#include <stdio.h>
int main() {
    int n;
    double sum=0.0;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for (int i=1; i<=n; i++) {
        double fact = 1.0;
        for (int j=1; j<=i; j++) {
            fact=fact*j;
        }

        sum=sum+i/fact;
    }

    printf("The sum of the series is: %lf\n", sum);

    return 0;
}
