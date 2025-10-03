#include <ncurses.h>
#include <signal.h>

#define MAX_LINES 100
#define MAX_COLS 100

/* define your buffer as a matrix of characters with
MAX_LINES lines
MAX_COLS columns
*/

int main() {
	initscr();            // Start ncurses mode
	raw();                // Disable line buffering
	keypad(stdscr, TRUE); // Enable arrow keys
	noecho();             // Don't echo typed chars
	curs_set(1);          // Show cursor

	int y = 0, x = 0; // stores the current position

	while (1) {
		clear();

		// Display buffer using the function:
		// mvprintw
		/* to be deleted:
		for (int i = 0; i < MAX_LINES; ++i) {
		mvprintw(i, 0, "%s#", buffer[i]);
		}
		*/

		move(y, x); // Move cursor to current position
		refresh();

		int ch = getch();

		if (ch == 3) { // Ctrl-C
			endwin();  // restore terminal
			raise(SIGINT);  // behave like normal Ctrl-C
		}
		else if (ch == 26) { // Ctrl-Z
			endwin();
			raise(SIGTSTP);  // suspend like normal Ctrl-Z
		}
		else if (ch == 17) { // Ctrl-Q to quit
			    break;
		}
		// else if … /* add behaviour to deal with KEY_UP, KEY_DOWN, KEY_LEFT,
		// KEY_RIGHT, KEY_BACKSPACE and any alphanumeric character */
	}

	endwin(); // Exit ncurses mode
	return 0;
}
