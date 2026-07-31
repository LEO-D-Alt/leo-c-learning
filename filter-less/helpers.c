#include "helpers.h"

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int avg = (image[i][j].rgbtBlue + image[i][j].rgbtRed + image[i][j].rgbtGreen) / 3;
            image[i][j].rgbtBlue = avg;
            image[i][j].rgbtRed = avg;
            image[i][j].rgbtGreen = avg;
        }
    }

    return;
}

// Convert image to sepia
void sepia(int height, int width, RGBTRIPLE image[height][width])
{
    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {   int sepiaRed =0;
            int sepiaGreen=0;
            int sepiaBlue = 0;


            sepiaRed = .393 * image[i][j].rgbtRed + .769 * image[i][j].rgbtGreen + .189 * image[i][j].rgbtBlue;
            sepiaGreen = .349 *image[i][j].rgbtRed + .686 * image[i][j].rgbtGreen + .168 * image[i][j].rgbtBlue;
            sepiaBlue = .272 * image[i][j].rgbtRed + .534 * image[i][j].rgbtGreen + .131 * image[i][j].rgbtBlue;

            if(sepiaRed > 255)
            {
                sepiaRed = 255;
            }

            if(sepiaBlue > 255)
            {
                sepiaBlue = 255;
            }

            if(sepiaGreen > 255)
            {
                sepiaGreen = 255;
            }

            image[i][j].rgbtBlue = sepiaBlue;
            image[i][j].rgbtRed = sepiaRed;
            image[i][j].rgbtGreen = sepiaGreen;
        }
    }
    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{
    return;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{


    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            int avgR = 0;
    int avgB = 0;
    int avgG = 0;
    int x = 0;

            for (int k = -1; k < 2; k++)
            {
                for (int l = -1; l < 2; l++)
                {
                    if (i + l >= 0 && j + k >= 0 && i + l < height && j +k < width)
                    {
                        avgB = avgB + image[i + l][j + k].rgbtBlue;
                        avgR = avgR + image[i + l][j + k].rgbtRed;
                        avgG = avgG + image[i + l][j + k].rgbtGreen;
                        x = x +1;
                    }
                }
            }

            image[i][j].rgbtBlue = avgB/9;
            image[i][j].rgbtRed = avgR/9;
            image[i][j].rgbtGreen = avgG/9;
        }
    }

    return;
}
