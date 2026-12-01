_This activity has been created as part of the 42 curriculum by nephcohe_

<!-- HEADER -->

![Header](https://42core.media.illuminateam.com/readmeHeader-42printf.png)

# PRINTF C

Build in Public [My 42 CommonCore Project]()
online README on github

Example :

```
ft_printf("%d %s %c", 42, "ft_bodycount", 'A');
```

my personal printf, just for test my skills, 42 commonCore.

## DESCRIPTION

### files list

| NAME            | USE                      | SYNC | COMMENT |
| --------------- | ------------------------ | ---- | ------- |
| README.md       | I love to write README   |      |         |
| Makefile        | compile function         |      |         |
| ft_printf.h     | prototypes               |      |         |
| ft_printf.c     | Orchestration            |      |         |
| neph_dispatch.c | type & variadic selector |      |         |
| utils/          | tools fonctions          |      |         |

### Arguments type

| SYMBOL | TYPE           | OUTPUT                                    | DISPATCH |
| -----: | :------------- | ----------------------------------------- | -------- |
|   `%c` | `int`          | Character                                 | nephchar |
|   `%d` | `int`          | Base 10 signed decimal                    | nephnbr  |
|   `%i` | `int`          | Base 10 signed integer                    | nephnbr  |
|   `%u` | `unsigned int` | Base 10 unsigned integer                  | nephbase |
|   `%x` | `unsigned int` | Base 16 Hexa unsigned integer `lowercase` | nephbase |
|   `%X` | `unsigned int` | Base 16 Hexa unsigned integer `UPPERCASE` | nephbase |
|   `%s` | `char *`       | String chain                              | nephstr  |
|   `%p` | `void *`       | Hexa prefix `0x2a` = 42                   | nephptr  |
|   `%%` | `none`         | Print a "%" symbol _:0)_                  | nephchar |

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
