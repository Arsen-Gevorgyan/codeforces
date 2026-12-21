#include <stdio.h>

int	check_year(int year);

int	main(void)
{
	int	y;

	scanf("%d", &y);
	if (y  < 1000 || y > 9000)
		return (0);
	while (++y < 10000)
	{
		if (check_year(y))
		{
			printf("%d\n", y);
			return (0);
		}
	}
	return (0);
}

int	check_year(int year)
{
	int	i;
	int	j;
	char	num[4] = {0};

	i = 0;
	while (i < 4)
	{
		num[i] = year % 10;
		year /= 10;
		++i;
	}
	i = 0;
	j = 0;
	while (i < 4)
	{
		j = i + 1;
		while (j < 4)
		{
			if (num[i] == num[j])
				return (0);
			++j;
		}
		++i;
	}
	return (1);
}
