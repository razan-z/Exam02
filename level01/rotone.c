#include <unistd.h>

int main (int argc, char **argv)
{
    char *str = argv[1];
    char c;
    int i = 0;
    if(argc == 2)
    {
        while(str[i])
        {
            c = str[i];
            if((str[i] >= 'A' && str[i] <= 'X') || (str[i] >= 'a' && str[i] <= 'x'))
            {
                c++;
                write(1, &c, 1);
            }
            else if(str[i] == 'Z' || str[i] == 'z')
            {
                c -= 25;
                write(1, &c, 1);
            }
            else
                write(1, &str[i], 1);
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}