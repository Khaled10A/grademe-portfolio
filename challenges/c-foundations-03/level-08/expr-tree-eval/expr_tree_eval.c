#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int	g_error = 0;
int	g_pos = 0;
char	*g_expr;

void	skip_factor(void);
int parse_expression(void);

int	parse_factor(void)
{
	int	result;

	if (g_expr[g_pos] == '\0')
	{
		g_error = 2;
		return (0);
	}
	if (isdigit(g_expr[g_pos]))
		return (g_expr[g_pos++] - '0');
	if (g_expr[g_pos] == '(')
	{
		g_pos++;
		result = 0;
		result = parse_expression();
		if (g_expr[g_pos] != ')')
		{
			if (!g_error)
				g_error = 2;
			return (0);
		}
		g_pos++;
		return (result);
	}
	g_error = 1;
	return (0);
}

int	parse_term(void)
{
	int	result;
	int	value;

	result = parse_factor();
	while (!g_error && g_expr[g_pos] == '*')
	{
		g_pos++;
		value = parse_factor();
		result *= value;
	}
	return (result);
}

int	parse_expression(void)
{
	int	result;
	int	value;

	result = parse_term();
	while (!g_error && g_expr[g_pos] == '+')
	{
		g_pos++;
		value = parse_term();
		result += value;
	}
	return (result);
}

int	main(int argc, char **argv)
{
	int	result;

	if (argc != 2)
		return (1);
	g_expr = argv[1];
	result = parse_expression();
	if (!g_error && g_expr[g_pos] != '\0')
		g_error = 1;
	if (g_error == 1)
	{
		printf("Invalid token '%c'\n", g_expr[g_pos]);
		return (1);
	}
	if (g_error == 2)
	{
		printf("Unexpected end\n");
		return (1);
	}
	printf("%d\n", result);
	return (0);
}