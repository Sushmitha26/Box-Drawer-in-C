#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}

void rush(int x, int y)
{
    int i;
    int j;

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
            if (y == 1)
                my_putchar('*');
            else if (x == 1)
                my_putchar('*');
            else if (i == 0)
            {
                if (j == 0)        my_putchar('/');
                else if (j == x-1) my_putchar('\\');
                else               my_putchar('*');
            }
            else if (i == y - 1)
            {
                if (j == 0)        my_putchar('\\');
                else if (j == x-1) my_putchar('/');
                else               my_putchar('*');
            }
            else
            {
                if (j == 0 || j == x - 1) my_putchar('*');
                else                       my_putchar(' ');
            }
            j++;
        }
        my_putchar('\n');
        i++;
    }
}