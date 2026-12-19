#ifndef ROW_H
#define ROW_H

/* Update the rendered version and the syntax highlight of a row. */
void editorUpdateRow(erow *row);

/* Insert a row at the specified position, shifting the other rows on the bottom
 * if required. */
void editorInsertRow(int at, char *s, size_t len);

/* Free row's heap allocated stuff. */
void editorFreeRow(erow *row);

/* Remove the row at the specified position, shifting the remainign on the
 * top. */
void editorDelRow(int at);

/* Turn the editor rows into a single heap-allocated string.
 * Returns the pointer to the heap-allocated string and populate the
 * integer pointed by 'buflen' with the size of the string, escluding
 * the final nulterm. */
char *editorRowsToString(int *buflen);

/* Insert a character at the specified position in a row, moving the remaining
 * chars on the right if needed. */
void editorRowInsertChar(erow *row, int at, int c);

/* Append the string 's' at the end of a row */
void editorRowAppendString(erow *row, char *s, size_t len);

/* Delete the character at offset 'at' from the specified row. */
void editorRowDelChar(erow *row, int at);

/* Insert the specified char at the current prompt position. */
void editorInsertChar(int c);

/* Inserting a newline is slightly complex as we have to handle inserting a
 * newline in the middle of a line, splitting the line as needed. */
void editorInsertNewline(void);

/* Delete the char at the current prompt position. */
void editorDelChar(void);

/* Load the specified program in the editor memory and returns 0 on success
 * or 1 on error. */
int editorOpen(char *filename);

/* Save the current file on disk. Return 0 on success, 1 on error. */
int editorSave(void);

#endif /* ROW_H */