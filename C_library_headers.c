// C Standard and POSIX Headers

// 🧠 System and memory (POSIX & Standard C)
#include <stdlib.h>		// malloc, calloc, realloc, free, atoi, exit, getenv, system
#include <unistd.h>		// write, read, close, fork, exec, sleep, getpid (POSIX)
#include <fcntl.h>		// open, O_RDONLY, O_WRONLY, O_CREAT, etc. (POSIX)
#include <errno.h>		// errno, perror, strerror
#include <signal.h>		// signal, raise, kill, SIGINT, etc.
#include <sys/types.h>	// pid_t, size_t, off_t, etc.
#include <sys/stat.h>	// struct stat, fstat(), mkdir, chmod, etc.
#include <sys/time.h>	// struct timeval, gettimeofday, timersub
#include <sys/wait.h>	// wait(), waitpid(), WIFEXITED
#include <dirent.h>		// opendir(), readdir(), closedir(), struct dirent (POSIX)

// 🔤 Strings and characters
#include <string.h>		// strlen, strcpy, strcmp, strcat, strstr, strdup, memset, memcpy
#include <ctype.h>		// isalpha, isdigit, isspace, toupper, tolower
#include <wchar.h>		// wchar_t, wprintf, etc. (wide character support)
#include <wctype.h>		// iswalpha, towlower, etc.

// ⌛ Time
#include <time.h>		// time, clock, localtime, mktime, difftime, nanosleep

// ➕ Math and limits
#include <math.h>		// sin, cos, tan, pow, sqrt, fabs, ceil, floor
#include <limits.h>		// INT_MAX, CHAR_MIN, LONG_MAX
#include <float.h>		// FLT_MAX, DBL_MIN

// 🔍 Debugging
#include <assert.h>		// assert() (checks runtime conditions)

// ✅ Portable types
#include <stdbool.h>	// bool, true, false
#include <stdint.h>		// int32_t, uint64_t, etc. (exact-width types)
#include <stddef.h>		// size_t, NULL, ptrdiff_t, offsetof

// 🧩 Additional / Special
#include <locale.h>		// setlocale(), localeconv()
#include <setjmp.h>		// setjmp, longjmp (non-structured control flow)
#include <complex.h>	// double _Complex, cabs(), carg(), etc.

// NULL is defined in: <stddef.h>, <stdio.h>, <stdlib.h>, <string.h>
