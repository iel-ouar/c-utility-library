# Libft

A static C library built as my first project at 1337 Coding School (42 Network). It includes 34 functions for working with characters, strings, memory, numbers and file descriptors, plus 9 optional functions for singly linked lists.

## Build

From the repository root, run `make` to create `libft.a`. The build uses a C compiler (`cc`), Make and the archive tool `ar`. The public declarations and the `t_list` type are in [libft.h](libft.h).

| Command | Result |
| --- | --- |
| `make` | Builds the core library from a clean checkout |
| `make bonus` | Builds the same archive with linked-list functions included |
| `make clean` | Removes object files and keeps the archive |
| `make fclean` | Removes object files and the archive |
| `make re` | Rebuilds the core library from scratch |

**GCC 14 build note:** An unused variable in [ft_putendl_fd.c](ft_putendl_fd.c) triggers `-Werror`. Until it is removed, the following command keeps that specific warning visible while allowing the build to finish:

```sh
make CFLAGS="-Wall -Wextra -Werror -Wno-error=unused-but-set-variable"
```

## Example

Save this as `example.c` beside `libft.h`. It splits a colon-separated string, prints each directory on its own line and frees the allocated memory.

```c
#include "libft.h"

int main(void)
{
    char **dirs;
    size_t i;

    dirs = ft_split("/usr/local/bin:/usr/bin:/bin", ':');
    if (!dirs)
        return (1);
    i = 0;
    while (dirs[i])
    {
        ft_putendl_fd(dirs[i], STDOUT_FILENO);
        free(dirs[i]);
        i++;
    }
    free(dirs);
    return (0);
}
```

After building the library, compile and run the example:

```sh
cc -Wall -Wextra -Werror example.c ./libft.a -o example
./example
```

Expected output:

```text
/usr/local/bin
/usr/bin
/bin
```

## Implementation highlights

- [ft_memmove](ft_memmove.c) chooses the copy direction so that overlapping regions can be moved without overwriting unread bytes.
- [ft_split](ft_split.c) counts words before allocating the pointer array. If a later allocation fails, it frees the strings already created.
- [ft_lstmap](ft_lstmap_bonus.c) applies a callback to each element and builds a new list. If a node allocation fails, it uses the supplied cleanup callback to release the new content and the partial list.
