#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

void rush(int x, int y)
{
    int i;
    int j;
    char ch;

    if (x <= 0 || y <= 0)
    {
        write(2, "Invalid size\n", 13);
        return;
    }
    i = 0;
    while (i < y)
    {
        j = 0;
        while (j < x)
        {
            if (i == 0 || i == y - 1 || j == 0 || j == x - 1)
            {
                if (x > 1 && y > 1 && (i == 0 || i == y - 1)
                        && (j == 0 || j == x - 1))
                {
                    if ((i == 0 && j == 0) || (i == y-1 && j == x-1))
                        ch = 'A';
                    else
                        ch = 'C';
                }
                else
                    ch = 'B';
                my_putchar(ch);
            }
            else
                my_putchar(' ');
            j++;
        }
        my_putchar('\n');
        i++;
    }
}