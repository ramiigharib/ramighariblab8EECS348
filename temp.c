/* 
 * EECS 348 - Lab 8
 * File: temp.c
 * Description: Convert temperatures between Celsius, Fahrenheit, and Kelvin, and give weather advisory.
 * Author: Rami Gharib
 * KU ID: 3172803
 */

#include <stdio.h>
#include <ctype.h>
double toCelsius(double temp, char scale) {
    if (scale == 'C') return temp;
    if (scale == 'F') return (temp - 32) * 5.0 / 9.0;
    if (scale == 'K') return temp - 273.15;
    return 0.0;
}
double fromCelsius(double temp, char scale) {
    if (scale == 'C') return temp;
    if (scale == 'F') return temp * 9.0 / 5.0 + 32;
    if (scale == 'K') return temp + 273.15;
    return 0.0;
}
void advisory(double celsius) {
    if (celsius < 0) {
        printf("Temperature category: Freezing\nWeather advisory: Wear a heavy jacket!\n");
    } else if (celsius < 10) {
        printf("Temperature category: Cold\nWeather advisory: Wear a jacket.\n");
    } else if (celsius < 25) {
        printf("Temperature category: Comfortable\nWeather advisory: Enjoy the weather!\n");
    } else if (celsius < 35) {
        printf("Temperature category: Hot\nWeather advisory: Drink lots of water!\n");
    } else {
        printf("Temperature category: Extreme Heat\nWeather advisory: Stay indoors!\n");
    }
}
int main() {
    double temp;
    char inputScale, targetScale;
    printf("Enter the temperature value: ");
    if (scanf("%lf", &temp) != 1) {
        printf("Invalid temperature input.\n");
        return 1;
    }
    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &inputScale);
    inputScale = toupper(inputScale);
    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &targetScale);
    targetScale = toupper(targetScale);
    if ((inputScale != 'C' && inputScale != 'F' && inputScale != 'K') ||
        (targetScale != 'C' && targetScale != 'F' && targetScale != 'K')) {
        printf("Invalid scale input. Please use C, F, or K.\n");
        return 1;
    }
    if (inputScale == 'K' && temp < 0) {
        printf("Invalid Kelvin temperature. It cannot be negative.\n");
        return 1;
    }
    double celsius = toCelsius(temp, inputScale);
    double converted = fromCelsius(celsius, targetScale);
    printf("Converted temperature: %.2f %c\n", converted, targetScale);
    advisory(celsius);
    return 0;
}
