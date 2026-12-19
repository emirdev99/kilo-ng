#ifndef LOW_LEVEL_TERM_H
#define LOW_LEVEL_TERM_H

void disableRawMode(int fd);

/* Called at exit to avoid remaining in raw mode. */
void editorAtExit(void);

/* Raw mode: 1960 magic shit. */
int enableRawMode(int fd);

/* Read a key from the terminal put in raw mode, trying to handle
* escape sequences. */
int editorReadKey(int fd);

/* Use the ESC [6n escape sequence to query the horizontal cursor position
* and return it. On error -1 is returned, on success the position of the
* cursor is stored at *rows and *cols and 0 is returned. */
int getCursorPosition(int ifd, int ofd, int *rows, int *cols);

/* Try to get the number of columns in the current terminal. If the ioctl()
* call fails the function will try to query the terminal itself.
* Returns 0 on success, -1 on error. */
int getWindowSize(int ifd, int ofd, int *rows, int *cols);

#endif /* LOW_LEVEL_TERM_H */