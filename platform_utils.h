#ifndef PLATFORM_UTILS_H
#define PLATFORM_UTILS_H

#include <string>

namespace PlatformUtils {

	// Key constants for special keys
	extern const int KEY_UP;
	extern const int KEY_DOWN;
	extern const int KEY_ENTER;

	// Cross-platform function to get user's Documents directory
	std::string getDocumentsPath();

	// Cross-platform console input functions (conio.h replacements)
	int getch();          // Get a character without pressing Enter
}

#endif // PLATFORM_UTILS_H
