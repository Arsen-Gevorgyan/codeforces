#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int	n;
	int	i;
	int	s;
	char	*list;
	
	scanf("%d", &n);
	if (n < 0 || n > 100000)
		return (0);
	list = (char*)malloc((n + 1) * sizeof(char));
	if (!list)
		return (0);
	scanf("%s", list);
	i = 0;
	s = 0;
	while (i <= n)
	{
		if (list[i] == 'A')
			++s;
		if (list[i] == 'D')
			--s;
		++i;
	}
	if (s > 0)
		printf("Anton\n");
	if (s < 0)
		printf("Danik\n");
	if (s == 0)
		printf("Friendship\n");
	return (0);
}
