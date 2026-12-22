void	ft_swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

// #include <stdio.h>
// int main ()
// {
//     int a = 1;
//     int b = 2;
//     ft_swap(&a, &b);
//     printf("a: %d\nb: %d\n", a,b);
// }