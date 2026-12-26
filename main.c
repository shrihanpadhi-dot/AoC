#include <stdio.h>

int main(void)
{
    FILE *file = fopen("input.txt", "r");
    int ch;
    int grid[200][200] = {0};
    int y = 0;
    int x = 0;
    while ((ch = fgetc(file)) != EOF)
    {
        if (y >= 200 || x >= 200)
        {
            printf("Out of bounds! x=%d y=%d ch=%d\n", x, y, ch);
            return 1;
        }
        if (ch == '\n')
        {
            y++;
            x = 0;
            continue;
        }

        if (ch == '.')
        {
            grid[y][x] = 0;
        }
        else
        {
            grid[y][x] = 1;
        }
        x++;
    }
    int squares = 0;
    for (int y = 0; y < 200; y++)
    {
        for (int x = 0; x < 200; x++)
        {
            for (int i = 1; i < 200; i++)
            {
                if ((x + i) >= 200)
                    break;
                if ((y + i) >= 200)
                    break;

                if (grid[y][x] == grid[y][x + i] &&
                    grid[y][x] == grid[y + i][x] &&
                    grid[y][x] == grid[y + i][x + i] &&
                    grid[y][x] == 1)
                {
                    squares++;
                }
            }
        }
    }
    printf("%d\n", squares);
    fclose(file);
    return 0;
}