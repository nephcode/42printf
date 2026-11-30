_This activity has been created as part of the 42 curriculum by nephcohe_

<!-- HEADER -->

![Header](https://42core.media.illuminateam.com/readmeHeader-42printf.png)

# PRINTF C

Build in Public [My 42 CommonCore Project]()
online README on github

my personal printf, just for test my skills, 42 commonCore.

## DESCRIPTION

### files list

| name | content | dependance |
| ---- | ------- | ---------- |

### Arguments type

| SYMBOL | TYPE           | OUTPUT                                    |
| -----: | :------------- | ----------------------------------------- |
|   `%c` | `int`          | Character                                 |
|   `%d` | `int`          | Base 10 signed decimal                    |
|   `%i` | `int`          | Base 10 signed integer                    |
|   `%u` | `unsigned int` | Base 10 unsigned integer                  |
|   `%x` | `unsigned int` | Base 16 Hexa unsigned integer `lowercase` |
|   `%X` | `unsigned int` | Base 16 Hexa unsigned integer `UPPERCASE` |
|   `%s` | `char *`       | String chain                              |
|   `%p` | `void *`       | Hexa prefix `0x2a`                        |
|   `%%` | `none`         | Print a "%" symbol _:0)_                  |

## INSTRUCTIONS

Test norminette > OK 💚 or 💔 KO

```bash
norminette ./
```

Import main test from nephcode repository. Download Libft test & main from :

```http
https://github.com/nephcode/42unitest.git
```

Please use the flags like `cc -flag functionName -o programName`

```bash
cc -Wall -Wextra -Werror functionName -o programName
```

Functions have a specific test Main in comment. if you want to test the function with argv parameter it is ok

```bash
./programeName [paramater1] [parameter2]
```

Check the memory (exemple calloc)

```bash
 valgrind --leak-check=full ./program
```

Makefile

```bash
make
```

## RESSOURCES (draft)

call library **<stdarg.h>**
references [variadic functions](https://en.cppreference.com/c/variadic“)

42jaccuzi // peer learning // 42 review & notes

https://www.youtube.com/watch?v=7Sph8JlRo0g variadic tutorial

## AI LLM

<!-- FOOTER -->

![Footer](https://42core.media.illuminateam.com/readmeFooter-42libft.png)
