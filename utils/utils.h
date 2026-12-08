//We are creating a header file that can be inputted into our utils.c for ignoring input errors

#ifndef UTILS_H //For one time generation purpose
#define UTILS_H

#include <stddef.h>
//We creatin "prototype" functions here

void read_line(const char *prompt, char *buf, size_t size);
int  read_int(const char *prompt, int *value);
int  is_valid_key(const char *key);
//need explanation pls

#endif
