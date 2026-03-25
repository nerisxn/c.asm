#include <stdio.h>
#include <unistd.h>

#define TOTAL_SIZE 2000        /* Total file size in MB */
#define CHUNK_SIZE 50          /* Download per step (MB) */
#define WIDTH 20               /* Progress bar width */

#define GREEN "\033[32m"
#define RSET "\033[0m"

/**
 * print_progress - prints a progress bar
 * @downloaded: amount downloaded so far (MB)
 * @total: total file size (MB)
 *
 * Description: Calculates percentage and displays a progress
 * bar that updates in place.
 */
void print_progress(int downloaded, int total)
{
    int percent;
    int filled;
    int i;

    /* Calculate percentage */
    percent = (downloaded * 100) / total;

    /* Calculate how many slots to fill */
    filled = (percent * WIDTH) / 100;

    /* Move cursor to beginning of line */
    printf("\r[");

    /* Print filled portion */
    for (i = 0; i < filled; i++)
        printf(GREEN "#");

    /* Print remaining portion */
    for (i = filled; i < WIDTH; i++)
        printf(RSET "-");

    /* Print percentage and size info */
    printf("] %d%% (%dMB/%dMB)", percent, downloaded, total);

    fflush(stdout);
}

/**
 * main - simulates downloading a file
 *
 * Return: Always 0 (Success)
 *
 * Description: Simulates downloading a 2000MB file in chunks,
 * updating the progress bar as data is "received".
 */
int main(void)
{
    int downloaded = 0;

    printf("Downloading 2000MB file...\n");

    /* Simulate download loop */
    while (downloaded < TOTAL_SIZE)
    {
        /* Simulate receiving data */
        downloaded += CHUNK_SIZE;

        if (downloaded > TOTAL_SIZE)
            downloaded = TOTAL_SIZE;

        /* Update progress bar */
        print_progress(downloaded, TOTAL_SIZE);

        /* Simulate network delay */
        usleep(300000); /* 0.3 seconds */
    }

    printf("\nDownload complete!\n");

   return (0);
}