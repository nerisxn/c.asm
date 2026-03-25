#include <stdio.h>
#include <unistd.h>

#define MAX_PROGRESS 100
#define WIDTH 20
#define GREEN "\033[32m"
#define RSET "\033[0m"

/**
 * main - displays a progress bar in the terminal
 *
 * Return: Always 0 (Success)
 *
 * Description: This program simulates a loading/progress bar
 * from 0% to 100%. It visually updates the same line using
 * carriage return and prints a colored progress indicator.
 */
int main(void)
{
    int i, j;
    int percent, filled;

    /* Loop from 0% to 100% */
    for (i = 0; i <= MAX_PROGRESS; i++)
    {
        percent = i;

        /* Calculate how many slots to fill */
        filled = (percent * WIDTH) / MAX_PROGRESS;

        /* Move cursor to start of line */
        printf("\r[");

        /* Print filled portion */
        for (j = 0; j < filled; j++)
            printf(GREEN "#");

        /* Print unfilled portion */
        for (j = filled; j < WIDTH; j++)
            printf(RSET "-");

        /* Print percentage */
        printf("] %d%%", percent);

        /* Force output to display immediately */
        fflush(stdout);

        /* Slow down for visualization (0.5 seconds) */
        usleep(500000);
    }

    printf("\nDone\n");

    return (0);
}