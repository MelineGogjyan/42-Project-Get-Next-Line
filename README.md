*This project has been created as part of the 42 curriculum by Meline Gogjyan.*

# get_next_line

## Description

The **get_next_line** project consists of implementing a function capable of reading a file line by line. Each call to the function returns the next line from a file descriptor until the end of the file is reached.

The goal of this project is to better understand how file descriptors work, how the `read()` system call operates, and how to manage dynamic memory and persistent buffers in C.

The function must:

* Read from a file descriptor.
* Return one line at a time.
* Include the newline character `\n` if it exists.
* Work correctly with different buffer sizes.
* Handle memory allocation safely.

This project is a fundamental exercise in learning how to manage **state between function calls** using static variables and how to efficiently process input streams.

---

## Instructions

### Compilation

Compile the project using:

```
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

You can replace `42` with any buffer size.

Example:

```
cc -Wall -Wextra -Werror -D BUFFER_SIZE=10 get_next_line.c get_next_line_utils.c
```

### Usage

The function prototype:

```
char *get_next_line(int fd);
```

Example usage in a program:

```
int fd = open("file.txt", O_RDONLY);
char *line;

while ((line = get_next_line(fd)) != NULL)
{
	printf("%s", line);
	free(line);
}
close(fd);
```

The function will return one line per call until the end of the file.

---

## Algorithm Explanation

The algorithm is based on maintaining a **persistent storage buffer** between calls to the function. This is achieved using a `static` variable that stores the remaining unread data from previous reads.

The process works as follows:

### 1. Persistent Storage

A static variable called `storage` keeps the unread part of the file between calls. Since static variables retain their value between function calls, they allow the function to continue reading where it left off.

### 2. Reading from the File

The function reads chunks of data from the file using the `read()` system call. The size of each chunk is determined by `BUFFER_SIZE`.

Each read operation appends the new data to the existing `storage`.

### 3. Searching for a Newline

Once new data is appended, the algorithm searches for a newline character (`\n`). If a newline is found, it means that a complete line is available.

### 4. Extracting the Line

The function extracts characters from the beginning of `storage` up to and including the newline character. This extracted part becomes the line returned to the user.

### 5. Saving the Remaining Data

After extracting the line, the remaining characters in `storage` (the part after the newline) are saved for the next call.

### 6. Repeating the Process

On the next call to `get_next_line`, the function starts with the remaining data already stored in `storage`. If no newline exists yet, more data is read from the file until a newline appears or the end of the file is reached.

### 7. End of File Handling

If the end of the file is reached and there is still data in `storage`, the remaining characters are returned as the final line.

---

## Project Structure

Typical file structure:

```
get_next_line/
├── get_next_line.c
├── get_next_line_utils.c
├── get_next_line.h
└── README.md
```

### Main Components

**get_next_line.c**

* Contains the main function `get_next_line`.

**get_next_line_utils.c**

* Contains helper functions such as:

  * string joining
  * character search
  * memory utilities

**get_next_line.h**

* Contains function prototypes and required includes.

---

## Key Concepts Learned

This project reinforces several important programming concepts:

* File descriptors
* The `read()` system call
* Dynamic memory allocation
* Static variables
* String manipulation
* Buffer management
* Memory leak prevention

---

## Resources

The following resources were used while learning the concepts required for this project:

**Documentation**

* The Linux manual for `read()`
* The C standard library documentation

**Tutorials and Articles**

* Articles explaining how file descriptors work in Unix systems
* Tutorials about dynamic memory management in C

**AI Assistance**

AI tools were used to:

* Clarify the algorithmic logic behind reading files line by line.
* Review and improve function structure.
* Identify potential memory management issues.
* Help structure and write this README file.

The implementation logic and code were written and understood by the student.
