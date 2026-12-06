// consoleUtil.h - header file
// Console (IO events management)

// Includes
#include<string>

// Header definition

/// @brief Prints to console ``text``
/// @param text Text (string) to print
/// @param endLine Returns to line (TRUE=YES; FALSE=NO;)
void toConsole(const std::string text, const bool endLine=true);