#include <stdio.h>
#include <stdlib.h>
void counter(int *frequency, int *num_list, int numbers)
{
    for (int i = 0; i < numbers - 1; i++)
    {
        frequency[num_list[i]]++;
    }
}
int get_min_val(int *frequency)
{
    int minimum = 1000;
    int minimum_index = 0;
    for (int i = 100; i < 1000; i++)
    {
        if (frequency[i] == 0)
            continue;
        if (minimum > frequency[i])
        {
            minimum = frequency[i];
            minimum_index = i;
        }
    }
    frequency[minimum_index] = 0; // this line serves only for this program.
    return minimum_index;
}
int converter(char *str)
{
    int ch;
    int i = 0;
    int converted_number = 0;
    while (str[i] != '\0')
    {
        ch = str[i];
        i++;
        converted_number = converted_number * 10 + (ch - '0');
    }
    return converted_number;
}

int main()
{
    FILE *file = fopen("input.txt", "r");
    if (file == NULL)
    {
        printf("Opening failed.\n");
        return 0;
    }
    int ch;
    int numbers = 0;
    char *num = malloc(4 * sizeof(char)); // no realloc required since id is 3 digits long
    int index = 0;
    int num_list[2500] = {};
    while ((ch = fgetc(file)) != EOF)
    {
        if (ch != '\n')
        {
            num[index] = ch;
            index += 1;
        }
        else
        {
            num[index] = '\0';
            int number = converter(num);
            num_list[numbers] = number;
            numbers += 1;
            index = 0;
        }
    }
    int frequency[1000] = {0};
    counter(frequency, num_list, numbers);
    int min1 = get_min_val(frequency);
    int min2 = get_min_val(frequency);
    int min3 = get_min_val(frequency);
    printf("%d, %d, %d\n", min1, min2, min3);
    printf("Answer: %d\n", min1 * min2 * min3);
    free(num);
    fclose(file);
    return 0;
}