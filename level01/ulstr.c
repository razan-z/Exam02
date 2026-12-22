#include <unistd.h>

int ft_isupper(char c)
{
    if (c>='a' && c<='z')
        return (-32);
    if (c>='A' && c<='Z')
        return (32);
    return (0);
}

int main(int argc, char ** argv)
{
    int i;
    char *str;
    char c;
    if(argc == 2)
    {
        str = argv[1];
        i = 0;
        while(str[i])
        {
            c = str[i] + ft_isupper(str[i]);
            write(1, &c, 1);
            i++;
        }
    }
    write(1, "\n", 1);
    return(0);
}