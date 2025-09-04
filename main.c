/*
 * Program description:
 * This program allows the user to input the scores of weekly tests.
 * The program stores the results in an integer array of five elements,
 * then prints each individual score, the total sum of all scores,
 * and the average score calculated with two decimal places.
 *
 * Author: Kajetan Zelech-Alatarvas
 * Date: 04.09.2025
 */

#include <stdio.h>

int main()
{

   //  Setting up a Variables

  int WeekNumber = 1;
  int sum = 0;
  float average;


    //  Setting up a matrix
    int matrix[5];

    // Loop asking for grades
    int i = 0;
    do {
      printf("Please provide your grade from Week #%d:\n", WeekNumber);
      scanf("%d", &matrix[i]);
      i++, WeekNumber++;
    }
    while (i < 5);

    // Calculating sum on matrix
    int s = 0;

    for (s = 0; s < 5; s++) {
    sum += matrix[s];
    }

    // Calculating avarage on matrix
    int size_of_matrix = sizeof(matrix) / sizeof(matrix[0]);
    average = (float)sum / size_of_matrix;


    //  Printing out the Summary Title
    printf("\n\n\nPOINTS\n");
    printf("ˆ_ˆ_ˆ_ˆ_ˆ_ˆ_ˆ_ˆ_ˆ_ˆ\n");

    //  Printing out the Matrix numers
    int a = 0;
    int w = 1;

    do {
      printf("Week #%d points: %d\n", w, matrix[a]);
      a++, w++;
    }
    while (a < 5);

   //  Printing out the Total and Avarage
    printf("\n\nTOTAL POINTS: %d\n", sum);
    printf("AVERAGE POINTS: %.2f", average);


    return 0;
}
