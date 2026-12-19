#ifndef SYNTAX_COLOR_H
#define SYNTAX_COLOR_H

int is_separator(int c);

/* Return true if the specified row last char is part of a multi line comment
 * that starts at this row or at one before, and does not end at the end
 * of the row but spawns to the next row. */
int editorRowHasOpenComment(erow *row);

/* Set every byte of row->hl (that corresponds to every character in the line)
 * to the right syntax highlight type (HL_* defines). */
void editorUpdateSyntax(erow *row);

/* Maps syntax highlight token types to terminal colors. */
int editorSyntaxToColor(int hl);

/* Select the syntax highlight scheme depending on the filename,
 * setting it in the global state E.syntax. */
void editorSelectSyntaxHighlight(char *filename);

#endif /* SYNTAX_COLOR_H */