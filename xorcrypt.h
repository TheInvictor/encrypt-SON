#ifndef XORCRYPT_H
#define XORCRYPT_H

#define XOR_OK           0
#define XOR_ERR_INPUT   -1
#define XOR_ERR_OUTPUT  -2
#define XOR_ERR_SAME    -3
#define XOR_ERR_KEY     -4

int xor_file(const char *in_path, const char *out_path, const char *key);

#endif