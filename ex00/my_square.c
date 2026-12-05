
#include <stdio.h>
#include <stdlib.h>

// Main function: receives command-line arguments
int main(int ac, char **av)
{
    // Check that the user provides exactly two arguments
    // The first argument is the width and the second is the height
    if (ac != 3)
        return 0;

    // Convert the command-line arguments from strings to integers
    int x = atoi(av[1]); // Width (number of columns)
    int y = atoi(av[2]); // Height (number of rows)

    // Check that the width and height are positive numbers
    if (x <= 0 || y <= 0)
        return 0;

    // Initialize the row counter
    int row = 0;

    // Outer loop: controls the number of rows (height)
    while (row < y)
    {
        // Initialize the column counter for each new row
        int col = 0;

        // Inner loop: controls the number of columns (width)
        while (col < x)
        {
            // Check if the current position is a corner
            // A corner must be on the first or last row
            // AND on the first or last column
            if ((row == 0 || row == y - 1) &&
                (col == 0 || col == x - 1))
            {
                // Print 'o' for the four corners
                putchar('o');
            }

            // Check if the current position is on the top or bottom border
            else if (row == 0 || row == y - 1)
            {
                // Print '-' for the horizontal borders
                putchar('-');
            }

            // Check if the current position is on the left or right border
            else if (col == 0 || col == x - 1)
            {
                // Print '|' for the vertical borders
                putchar('|');
            }

            // If none of the above conditions is true,
            // the current position is inside the rectangle
            else
            {
                // Print a space to fill the inside
                putchar(' ');
            }

            // Move to the next column
            col++;
        }

        // Move to the next line after completing one row
        putchar('\n');

        // Move to the next row
        row++;
    }

    // Return 0 to indicate successful program execution
    return 0;
}
