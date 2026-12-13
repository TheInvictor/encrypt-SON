# Encrypt-SON

A menu-driven command-line toolkit, written in C, that encrypts and decrypts text and files.

## Features

- **Caesar cipher** — encrypt, decrypt and brute-force crack (tries all 25 shifts)
- **Vigenere cipher** — encrypt and decrypt with a keyword
- **XOR file cipher** — encrypt or decrypt any file, including binary files
- **Safe input handling** — numbers and keys are checked before they are used
- **Menu loop** — the program asks if you want to continue after each operation

## Project structure

| File | Purpose |
| --- | --- |
| `main.c` | Menu, choice handling and result printing |
| `caesar.c` / `caesar.h` | Caesar cipher, encrypt and decrypt |
| `vigenere.c` / `vigenere.h` | Vigenere cipher, encrypt and decrypt |
| `xorcrypt.c` / `xorcrypt.h` | XOR file cipher and its error codes |
| `utils.c` / `utils.h` | Input helpers: `read_line`, `read_int`, `is_valid_key` |

## Build

Use GCC. Pass all five `.c` files to the compiler:

```
gcc -Wall -Wextra -o encryptson main.c caesar.c vigenere.c xorcrypt.c utils.c
```

## Run

```
./encryptson
```

On Windows, run `encryptson.exe`.

## Examples

Caesar cipher, shift 3:

```
Enter text: Hello World 123
Enter shift (number): 3
Result: Khoor Zruog 123
```

Vigenere cipher, key `LEMON`:

```
Enter text: Attack at dawn
Enter key (letters only): LEMON
Result: Lxfopv ef rnhr
```

The XOR cipher uses the same operation for both directions. To get the plaintext
back, run the encrypted file through the tool again with the same key.

## Note

These are classical ciphers, written for the ICP AAT course at BMS College of
Engineering. They are for learning only and are not secure for real-world use.

## License

MIT. See `other docs/LICENSE`.
