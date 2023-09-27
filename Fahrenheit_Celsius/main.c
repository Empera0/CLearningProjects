#include <stdio.h>

int main()
{
    int fahr, celsius;
    int lower,upper,step;

    lower = 0; /* lower limit of temperature scale */
    upper = 300; /* upper limit */
    step = 20; /* step size */

    fahr = lower;
    while(fahr <= upper){
        celsius = 5 * (fahr - 32 ) / 9;
        printf("%d\t%d\n", fahr, celsius);
        fahr = fahr + step;
    }

    printf("or \n");

    for(fahr = 0; fahr <= 300; fahr = fahr + 20)
        printf("%3d %6.1f\n", fahr, (5.0/9.0)*(fahr-32));
}