#include <unistd.h>

int main ()
{
    int i = 1;
    while(i <= 100)
    {
        if(i % 3 == 0)
            write(1, "fizz", 4);
        if(i % 5 == 0)
            write(1, "buzz", 4);
        if (!(i % 3 == 0) && !(i % 5 == 0))
        {
            if (i < 10)
            {
                char c = i + '0'; 
                write(1, &c, 1);
            }
            else if (i > 9 && i < 100)
            {
                char c0 = i%10 + '0';
                char c1 = i/10 + '0';
                write(1, &c1, 1);
                write(1, &c0, 1);
            }
            else
                write(1, "100", 3);
        }
        write(1, "\n", 1);
        i++;
    }
};