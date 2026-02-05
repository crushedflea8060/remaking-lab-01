//name:      date:

#include <stdlib.h>
#include <stdio.h>
int main(void)
{
    long const NUMITEMS = 10;
    double max;
    double sum;
    double min;
    double mean;
    double[] array = new double[NUMITEMS];
    for(int x = 0; x < NUMITEMS; x++)
    {
        printf("#%i: ", x+1);
        scanf("%lf", &array[i]);
    }
    for(int x = 0; x < NUMITEMS; x++)
    {
        if(x == 0)
        {
            max = array[x];
            min = array[x];
        }
        if(array[x] > min)
        {
            min = array[x];
        }
        if(array[x] > max)
        {
            max = array[x];
        }
        sum += array[x];
    }
    mean = sum / ((double)(NUMITEMS));
    
    printf("Sum: %lf", sum);
    printf("Avg: %lf", mean);
    printf("Min: %lf", min);
    printf("Max: %lf", max);
}
