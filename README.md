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

Please use the flags like `cc -flag lib.a mainName.c -o programName`

```bash
cc -Wall -Wextra -Werror -I. libftprintf.a main.c -o print 
```

Functions have a specific test Main in comment. if you want to test the function with argv parameter it is ok

```bash
./programeName [paramater1] [parameter2]
```

Makefile

```bash
make            // Compile the *.c, *.h #include

make fclean     // Clean folder *.o, *.a
```

## RESOURCES

### call library **<stdarg.h>**

| FUNCTIONS | PROTOTYPES | USAGE              |
| --------- | :--------: | ------------------ |
| va_start  |     //     | init the variadic  |
| va_arg    |     //     | add arguments      |
| va_list   |     //     | declare the marker |
| va_copy   |     //     | duplicate list     |
| va_end    |     //     | clean declaration  |

Ellipse `...` is a magick trick to enter in the new world to introduce the variadic. After this event you have the power on the type. you need to unterstand the promotion.

| TYPE      | PROMOTION |   SAME    |
| --------- | :-------: | :-------: |
| `char`    |   `int`   |    //     |
| `short`   |   `int`   |    //     |
| `bool`    |   `int`   |    //     |
| `float`   | `double`  |    //     |
| `int`     |    //     |   `int`   |
| `long`    |    //     |  `long`   |
| `double`  |    //     | `double`  |
| `pointer` |    //     | `pointer` |

| REFERENCES        | URI                                                              |
| ----------------- | ---------------------------------------------------------------- |
| Custom 42 session | [42 jacuzzi](https://github.com/nephcode/42jacuzzi)              |
| References        | [variadic functions](https://en.cppreference.com/c/variadic)     |
| Tutorial Youtube  | [Variadic Tutorial](https://www.youtube.com/watch?v=7Sph8JlRo0g) |

**Specials mentions :// peer learning // 42 review & notes**

### AI LLM

Generate a podcast with Gemini about variadic. Debug the nil/null between macOs & 42session Linux. I use it to understand the difference C23 conventions `f(...)`, `__VA_OPT__` for colon `,` variadic.

<!-- FOOTER -->

![Footer](https://42core.media.illuminateam.com/readmeFooter-42libft.png)
