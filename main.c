#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    long long sum = 0;
    double average;

    for (i = 0; i < NUM; i++) {
        if (i == 0) {
            if (scanf("%d", &data[i]) != 1) {
                return 1;
            }
        } else {
            if (scanf(",%d", &data[i]) != 1) {
                return 1;
            }
        }
        sum += data[i];
    }

    average = (double)sum / NUM;
    printf("%.2f\n", average);

    return 0;
}
