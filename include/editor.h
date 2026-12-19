#ifndef EDITOR_H
#define EDITOR_H

/* Handle cursor position change because arrow keys were pressed. */
void editorMoveCursor(int key);

/* Process events arriving from the standard input, which is, the user
 * is typing stuff on the terminal. */
#define KILO_QUIT_TIMES 3
void editorProcessKeypress(int fd);

int editorFileWasModified(void);

void updateWindowSize(void);

void handleSigWinCh(int unused __attribute__((unused)));

void initEditor(void);

#endif /* EDITOR_H */