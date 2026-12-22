#include <unistd.h>

int main (int argc, char **argv)
{
    if(argc == 2)
    {
        char *str = argv[1];
        int i;
        i = 0;
        while(str[i])
        {
            if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z') )
            {
                char c = str[i];
                while(c >= 'a' && c <= 'z')
                {
                    write(1, &str[i], 1);
                    c--;
                }
                while(c >= 'A' && c <= 'Z')
                {
                    write(1, &str[i], 1);
                    c--;
                }
            }
            else
                write(1, &str[i], 1);
            i++;
        }
    }
    write(1, "\n", 1);
    return(0);
}

