/* 
 * EECS 348 - Lab 8
 * File: score.c
 * Description: Determine all possible combinations of NFL scoring plays to reach a given score.
 * Author: Rami Gharib
 * KU ID: 3172803
 */

#include <stdio.h>
int main() {
    int score;
    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        if (scanf("%d", &score) != 1) {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }
        if (score == 1) {
            break;
        }
        if (score < 0) {
            printf("Invalid score. Score cannot be negative.\n");
            continue;
        }
        int td2, td1, td, fg, safety;
        int found = 0;
        for (td2 = 0; td2 * 8 <= score; td2++) {
            for (td1 = 0; td1 * 7 + td2 * 8 <= score; td1++) {
                for (td = 0; td * 6 + td1 * 7 + td2 * 8 <= score; td++) {
                    for (fg = 0; fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; fg++) {
                        for (safety = 0; safety * 2 + fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; safety++) {
                            if (td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2 == score) {
                                printf("%d TD+2pt, %d TD+FG, %d TD, %d FG, %d Safety\n", td2, td1, td, fg, safety);
                                found = 1;
                            }
                        }
                    }
                }
            }
        }
        if (!found) {
            printf("No combinations found for %d.\n", score);
        }
    }
    printf("Program terminated.\n");
    return 0;
}
