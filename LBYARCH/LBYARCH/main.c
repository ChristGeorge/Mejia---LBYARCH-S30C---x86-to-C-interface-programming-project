#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h> // for rand()
#include <stdint.h> // Replaced all grayImage with uint8_t for the specs. Up to 255.
#include <time.h> // for clock
#include <math.h> // for fabs()

#define numOfRuns 30

extern void imgCvtGrayIntToDouble(int height, int width, uint8_t* grayImage, double* doubleImage);

void imgConverter() {
    uint8_t* grayImage;
    double* doubleImage;

    int height, width;
    int total;

    int temp;

    scanf("%d %d", &height, &width);
    grayImage = malloc(height * width * sizeof(uint8_t));
    doubleImage = malloc(height * width * sizeof(double));

    for (int i = 0;i < (height * width);i++) {
        scanf("%d,", &temp);
        grayImage[i] = (uint8_t)temp;
    }

    imgCvtGrayIntToDouble(height, width, grayImage, doubleImage);

    // OUTPUT:
    printf("\nOUTPUT:\n");

    for (int i = 0; i < height;i++) {
        for (int j = 0; j < width; j++) {
            printf("%.2f ", doubleImage[i * width + j]);
        }
        printf("\n");
    }

    free(grayImage); //THIS IS FOR THE MALLOC. DONT FORGET.
    free(doubleImage);
}

void imgConverterBenchmark(int heigth, int width) {
    uint8_t* grayImage;
    double* doubleImage;
    int correct;
    double expected;
    int total;

    clock_t timer;
    double totalTime;
    double averageTime;

    total = heigth * width;

    grayImage = malloc(total * sizeof(uint8_t));
    doubleImage = malloc(total * sizeof(double));

    for (int i = 0;i < total;i++) {
        grayImage[i] = rand() % 256;
    }

    timer = clock();

    for (int i = 0; i < numOfRuns;i++) {
        imgCvtGrayIntToDouble(heigth, width, grayImage, doubleImage);
    }

    timer = clock() - timer;
    totalTime = (double)timer / CLOCKS_PER_SEC;
    averageTime = totalTime / numOfRuns;

    correct = 1;

    for (int i = 0; i < total; i++) {
        expected = grayImage[i] / 255.0;
        if (fabs(expected - doubleImage[i]) > 1e-9) { //0.000000001
            correct = 0;
            break;
        }
    }

    printf("\nImage Size: %d x %d\n", heigth, width);
    printf("Total Pixels: %d\n", total);
    printf("Number of Runs: %d\n", numOfRuns);
    printf("Total Execution Time: %f seconds\n", totalTime);
    printf("Average Execution Time: %f seconds\n", averageTime);
    printf("Correctness: %s\n", correct ? "PASSED" : "FAILED");

    free(grayImage);
    free(doubleImage);
}

int main() {
    srand(time(0));

    printf("\nTest 1: Example in Specs\n");
    imgConverter();

    printf("\nTest 2: 5x5 example\n");
    imgConverter();

    printf("\nTest 3: 10x10 sample\n");
    imgConverter();

    printf("\nBenchmark: \n");

    imgConverterBenchmark(10,10);
    imgConverterBenchmark(100, 100);
    imgConverterBenchmark(1000, 1000);

    return 0;
}
