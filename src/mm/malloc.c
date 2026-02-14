// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	void *tmp_ptr = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANON, -1, 0);
	int out = mem_list_add(tmp_ptr, size);
	if (out < 0)
		return NULL;
	else
		return tmp_ptr;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */

	void *tmp_ptr = malloc(nmemb * size);
	memset(tmp_ptr, 0, nmemb * size);
	return tmp_ptr;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	struct mem_list *tmp = mem_list_find(ptr);
	munmap(ptr, tmp->len);
	mem_list_del(ptr);
}

void *realloc(void *ptr, size_t size)
{
	struct mem_list *tmp = mem_list_find(ptr);
	void *new = mremap(ptr, tmp->len, size, 1);
	tmp->start = new;
	tmp->len = size;
	return new;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	void *p = realloc(ptr, nmemb * size);
	return p;
}
