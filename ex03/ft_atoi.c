#include <stdio.h>


int	ft_atoi(char *str)
{
	int	nb;
	int	s;

	while ((*str >= 9 && *str <= 13) || *str == 32)
    {
		str++;
    }

	s = 0;

	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
        {
			s++;
        }
		str++;
	}
	nb = 0;
	while (*str >= '0' && *str <= '9')
	{
		nb = nb * 10 + (*str - '0');
		str++;
	}
	if (s % 2){
		nb *= (-1);
    }
	return (nb);
}

int	main()
{
    printf("%d", ft_atoi("-------++----222222222"));
}
