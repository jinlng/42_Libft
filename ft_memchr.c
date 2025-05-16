/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jinliang <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 16:02:50 by jinliang          #+#    #+#             */
/*   Updated: 2025/05/13 17:55:47 by jinliang         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*p;

	i = 0;
	p = (const unsigned char *)s;
	while (i < n)
	{
		if (p[i] == (unsigned char)c)
			return ((void *)(p + i));
		i++;
	}
	return (NULL);
}
/*
#include <stdio.h>
#include <string.h>
int	main(void)
{
	   // Test Case 1: Basic string search
    char str1[] = "Hello, World!";
    char *result1 = ft_memchr(str1, 'W', strlen(str1));
    printf("Test 1 - Find 'W' in \"Hello, World!\": %s\n",
           result1 ? result1 : "Not found");

    // Test Case 2: Search for null terminator
    char *result2 = ft_memchr(str1, '\0', strlen(str1) + 1);
    printf("Test 2 - Find null terminator: %s\n",
           result2 ? "Found" : "Not found");

    // Test Case 3: Search in binary data
    unsigned char data[] = {0xFF, 0x00, 0x42, 0x7F, 0x99};
    void *result3 = ft_memchr(data, 0x42, sizeof(data));
    printf("Test 3 - Find 0x42 in binary data: %s\n",
           result3 ? "Found" : "Not found");

    // Test Case 4: Search beyond null terminator
    char *result4 = ft_memchr(str1, 'o', 20);  // n > strlen
    printf("Test 4 - Search beyond string length: %s\n",
           result4 ? result4 : "Not found");

    // Test Case 5: Character not found
    char *result5 = ft_memchr(str1, 'z', strlen(str1));
    printf("Test 5 - Search for non-existent char: %s\n",
           result5 ? "Found" : "Not found");

    // Test Case 6: Zero-length search
    char *result6 = ft_memchr(str1, 'H', 0);
    printf("Test 6 - Zero-length search: %s\n",
           result6 ? "Found" : "Not found");

    // Test Case 7: Search in integer array
    int nums[] = {10, 20, 30, 40, 50};
    int search_num = 30;
    int *result7 = ft_memchr(nums, search_num, sizeof(nums));
    printf("Test 7 - Find %d in int array: %s\n", search_num,
           result7 ? "Found" : "Not found");

    return 0;
}*/
