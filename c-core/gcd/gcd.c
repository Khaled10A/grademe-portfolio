#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b)
{
    int temp;

	    while (b != 0)
		    {
			        temp = b;
					        b = a % b;
							        a = temp;
									    }
										    return (a);
											}

											int main(int argc, char **argv)
											{
											    int a;
												    int b;

													    if (argc != 3)
														    {
															        printf("wrong number of arguments\n");
																	        return (0);
																			    }
																				    a = atoi(argv[1]);
																					    b = atoi(argv[2]);
																						    printf("%d\n", gcd(a, b));
																							    return (0);
																								}