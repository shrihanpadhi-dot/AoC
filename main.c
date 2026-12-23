#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *file = fopen("input.txt", "r");
    if (file == NULL)
    {
        printf("File couldn't open.\n");
        return 1;
    }
    int ch;
    int current = 1;
    int target = 1;
    int distance = 0;
    int i = 0;
    while ((ch = fgetc(file)) != EOF)
    {
        if (ch == '\n')
        {
            continue; // just to be safe
        }
        switch (ch)
        {
        case 'r':
            current = target;
            target = 1;
            break;
        case 'o':
            current = target;
            target = 2;
            break;
        case 'y':
            current = target;
            target = 3;
            break;
        case 'g':
            current = target;
            target = 4;
            break;
        case 'b':
            current = target;
            target = 5;
            break;
        case 'v':
            current = target;
            target = 6;
            break;
        }
        if (target != current)
            distance += (target - current + 6) % 6;
        else
            distance += 6;
        i++;
    }
    printf("%d\n", distance);
    fclose(file);
}