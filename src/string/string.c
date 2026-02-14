// SPDX-License-Identifier: BSD-3-Clause

#include <stdlib.h>
#include <string.h>
#include <unistd.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */

	char *tmp = destination;
	for (; *source != '\0'; tmp++, source++)
	{
		*tmp = *source;
	}
	*tmp = '\0';
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */

	char *tmp = destination;
	for (; len > 0; len--, tmp++, source++)
	{
		*tmp = *source;
		if (*source == '\0')
			break;
	}
	for (; len > 0; len--, tmp++)
	{
		*tmp = '\0';
	}
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */

	char *tmp = destination;
	while (*tmp != '\0')
		tmp++;
	for (; *source != '\0'; source++, tmp++)
		*tmp = *source;
	*tmp = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */

	char *tmp = destination;
	while (*tmp != '\0')
		tmp++;
	for (; len > 0; len--, tmp++, source++)
	{
		*tmp = *source;
		if (*source == '\0')
			break;
	}
	*tmp = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */

	for (; *str1 != '\0' && *str2 != '\0'; str1++, str2++)
	{
		if (*str1 < *str2)
			return -1;
		if (*str1 > *str2)
			return 1;
	}
	if (*str1 == '\0' && *str2 != '\0')
		return -1;
	if (*str1 != '\0' && *str2 == '\0')
		return 1;
	if (*str1 == '\0' && *str2 == '\0')
		return 0;
	return 0;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */

	for (; len > 0 && *str1 != '\0' && *str2 != '\0'; str1++, str2++, len--)
	{
		if (*str1 < *str2)
			return -1;
		if (*str1 > *str2)
			return 1;
	}
	if (len == 0)
		return 0;
	if (*str1 == '\0' && *str2 != '\0')
		return -1;
	if (*str1 != '\0' && *str2 == '\0')
		return 1;
	if (*str1 == '\0' && *str2 == '\0')
		return 0;
	return 0;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */

	for (; *str != '\0'; str++)
		if (*str == c)
			return (char *)str;
	if (*str == c)
		return (char *)str;
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	char *last = NULL;
	for (; *str != '\0'; str++)
		if (*str == c)
			last = (char *)str;
	if (*str == c)
		last = (char *)str;
	return last;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	if (*needle == '\0')
		return (char *)haystack;

	char *initial = (char *)needle;
	char *pos;

	for (; *haystack != '\0'; haystack++)
	{
		if (*haystack == *needle)
		{
			initial = (char *)needle;
			pos = (char *)haystack;
			while (*pos == *initial)
			{
				initial++;
				pos++;
			}
			if (*initial == '\0')
				return (char *)haystack;
		}
	}

	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	if (*needle == '\0')
		return (char *)haystack;

	char *initial = (char *)needle;
	char *pos;
	char *last = NULL;
	for (; *haystack != '\0'; haystack++)
	{
		if (*haystack == *needle)
		{
			initial = (char *)needle;
			pos = (char *)haystack;
			while (*initial != '\0' && *pos == *initial)
			{
				initial++;
				pos++;
			}
			if (*initial == '\0')
				last = (char *)haystack;
		}
	}
	return last;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */

	char *tmp = (char *)destination;
	char *src = (char *)source;
	for (; num > 0; num--, tmp++, src++)
	{
		*tmp = *(char *)src;
	}
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */

	unsigned char *tmp = (unsigned char *)destination;
	const unsigned char *src = (const unsigned char *)source;
	if (destination < source)
	{
		for (; num > 0; num--, tmp++, src++)
			*tmp = *src;
	} else if (destination > source) {
		for (; num > 0; num--)
			*(tmp + num - 1) = *(src + num - 1);
	}
	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */

	unsigned char *p1 = (unsigned char *)ptr1;
	unsigned char *p2 = (unsigned char *)ptr2;

	for (; num > 0; num--, p1++, p2++)
	{
		if (*p1 != *p2)
			return *p1 - *p2;
	}
	return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */

	char *tmp = (char *)source;
	for (; num > 0; num--, tmp++)
	{
		*tmp = value;
	}

	return source;
}
