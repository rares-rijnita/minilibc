// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>
#include <internal/io.h>
#include <errno.h>
#include <stdio.h>

int puts(const char *c)
{
	write(1, c, strlen(c));
	write(1, "\n", 1);
	return 0;
}
