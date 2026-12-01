_This activity has been created as part of the 42 curriculum by nephcohe_

<!-- HEADER -->

![Header](https://42core.media.illuminateam.com/readmeHeader-42printf.png)

# PRINTF C

Build in Public [My 42 CommonCore Project](https://github.com/users/nephcode/projects/8)

Example :

```
ft_printf("%d %s %c", 42, "ft_bodycount", 'A');
```

my personal printf, just for test my skills, 42 commonCore.

## DESCRIPTION

### files list

| NAME        | USE                    |
| ----------- | ---------------------- |
| README.md   | I love to write README |
| Makefile    | compile function       |
| ft_printf.h | prototypes             |
| ft_printf.c | Orchestration          |
| utils/      | tools fonctions        |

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
cc -Wall -Wextra -Werror -I. functionName -o programName
```

Functions have a specific test Main in comment. if you want to test the function with argv parameter it is ok

```bash
./programeName [paramater1] [parameter2]
```

Makefile

```bash
make
```

## RESOURCES (draft)

call library **<stdarg.h>**

Ellipse `...` is a magick trick

| references        | type                                                             |
| ----------------- | ---------------------------------------------------------------- |
| Custom 42 session | [42 jacuzzi](https://github.com/nephcode/42jacuzzi)              |
| References        | [variadic functions](https://en.cppreference.com/c/variadic)     |
| Tutorial Youtube  | [Variadic Tutorial](https://www.youtube.com/watch?v=7Sph8JlRo0g) |

**Specials mentions :// peer learning // 42 review & notes**

## AI LLM

<!-- FOOTER -->

![Footer](https://42core.media.illuminateam.com/readmeFooter-42libft.png)
