// stringUtil.h - header file
// String Wrapper

// Includes
#include <sstream>
#include <string>

// A simple stream-based macro wrapper
#define F(expr) ([&]() { \
    std::ostringstream oss; \
    oss << expr; \
    return oss.str(); \
}())