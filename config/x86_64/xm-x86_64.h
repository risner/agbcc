/* Configuration for GNU C-compiler for x86_64 Darwin.  */

#ifndef x86_64
#define x86_64
#endif

#define FALSE 0
#define TRUE 1

#define HOST_BITS_PER_CHAR 8
#define HOST_BITS_PER_SHORT 16
#define HOST_BITS_PER_INT 32
#define HOST_BITS_PER_LONG 64
#define HOST_BITS_PER_LONGLONG 64

#define HOST_FLOAT_FORMAT IEEE_FLOAT_FORMAT

#ifndef __GNUC__
#define USE_C_ALLOCA
#endif

#define USE_PROTOTYPES 1

#include "tm.h"

#define SUCCESS_EXIT_CODE 0
#define FATAL_EXIT_CODE 33
