*This project has been created as part of the 42 curriculum by nodellao.*

# Get Next Line

## Description

**Get Next Line** is a foundational C programming project at 42. The main goal of this project is to write a function (`get_next_line`) that reads and returns a single line from a given file descriptor (`fd`) each time it is called.

This project introduces a crucial concept in C: **static variables**, along with dynamic memory management, file descriptors, and buffer manipulation without relying on external libraries like `libft`.

## Instructions

### Compilation

Because this project does not require a `Makefile`, you can compile the source files directly with your own `main.c` test file using `cc` and the `-D BUFFER_SIZE=n` flag to define the read buffer size.

**Mandatory Part:**

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```

**Bonus Part (Multiple File Descriptors):**

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c main.c -o gnl_bonus
```

*(Note: The code will also compile without the `-D BUFFER_SIZE` flag, falling back to a default buffer size defined in the header file. Additionally, for the bonus part, the caller can define `-D OPEN_MAX=n` at compile time according to their system's limits if needed).*

### Execution

Run the compiled executable:

```bash
./gnl
```

### Usage Example

```c
#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int main(void)
{
    int     fd;
    char    *line;

    fd = open("test.txt", O_RDONLY);
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}
```

## Algorithm Explanation and Justification

To ensure efficiency and adhere to the project's constraints (such as reading as little as possible per call and avoiding `lseek`), the algorithm relies on a **persistent static buffer (stash)** combined with a **loop-and-accumulate** approach:

1. **Persistent Storage (`static char *stash`):**
   Since `read()` reads a fixed number of bytes (`BUFFER_SIZE`) rather than stopping at a newline (`\n`), leftover characters after a `\n` must be preserved for the next function call. A `static` variable retains its value in memory across multiple calls to `get_next_line()`. (For the bonus part, an array of static pointers `stash[OPEN_MAX]` is used to track multiple file descriptors independently).

2. **Reading & Accumulating:**
   The function reads chunks of size `BUFFER_SIZE` into a temporary heap-allocated buffer and appends them to the `stash` until a `\n` character is found or `read()` reaches the End of File (`0`). Reading stops immediately once a `\n` is detected, preventing unnecessary disk I/O.

3. **Line Extraction:**
   Once a newline or EOF is reached, the algorithm allocates the exact memory needed for the line (including the `\n` if present) and copies it from the `stash`.

4. **Stash Updating:**
   The extracted line is removed from the `stash`, leaving only the remaining unread characters for the subsequent call. If nothing remains, the `stash` is freed and set to `NULL` to prevent memory leaks.

**Justification:** This approach handles any `BUFFER_SIZE` (from `1` to `10,000,000+`) and any line length gracefully while maintaining $O(N)$ time complexity relative to the file size and strict memory safety.

### AI Usage

* **Documentation:** AI was used to structure and format this `README.md` file according to the 42 subject guidelines.
* **Debugging & Edge Cases:** AI was consulted to brainstorm edge cases for testing (e.g., `BUFFER_SIZE=1`, empty files, files without a trailing newline, and invalid file descriptors). All core logic and C code were written and tested manually.