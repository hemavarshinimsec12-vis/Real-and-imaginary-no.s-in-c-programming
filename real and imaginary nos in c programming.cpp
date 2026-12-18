
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float *a, *b, *c, *d;

    a = (float *)malloc(4 * sizeof(float));

    printf("Enter real and imaginary parts of first complex number: ");
    scanf("%f %f", &a[0], &a[1]);

    printf("Enter real and imaginary parts of second complex number: ");
    scanf("%f %f", &a[2], &a[3]);

    printf("\nAddition = %.2f + %.2fi", a[0]+a[2], a[1]+a[3]);

    printf("\nSubtraction = %.2f + %.2fi", a[0]-a[2], a[1]-a[3]);

    printf("\nMultiplication = %.2f + %.2fi",
    a[0]*a[2]-a[1]*a[3], a[0]*a[3]+a[1]*a[2]);

    float den = a[2]*a[2] + a[3]*a[3];

    if(den != 0)
    {
        printf("\nDivision = %.2f + %.2fi",
        (a[0]*a[2]+a[1]*a[3])/den,
        (a[1]*a[2]-a[0]*a[3])/den);
    }
    else
    {
        printf("\nDivision is not possible");
    }

    free(a);

    return 0;
}

