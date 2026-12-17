#include <stdio.h> // Standard input-output
#include <stdint.h> // fixed-width integers
#include <string.h> // string and memory manipulation
#include <stdbool.h> // boolean type and values
#include <math.h> // mathematical functions


// shorter names for signed integers
typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;

// shorter names for unsigned integers
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

// show booleans with integers
typedef i8 b8;
typedef i32 b32;

// float renaming
typedef float f32;

#define KiB(n) ((u64)(n) << 10) // convert from KiloBytes to Bytes
#define MiB(n) ((u64)(n) << 20) // convert from MegaBytes to Bytes
#define GiB(n) ((u64)(n) << 30) // convert from GigaBytes to Bytes

#define MIN(a,b) (((a) < (b)) ? (a) : (b)) // minimum macros
#define MAX(a,b) (((a) > (b)) ? (a) : (b)) // maximum macros
// a macro is like a function but it's a code substitution that happens before compilation (you can use different numeric types)

#define ALIGN_UP_POW2(n, p) (((u64)(n) + ((u64)(p) - 1)) & (~((u64)(p) - 1))) // aligns the value n to the nearest multiple of p where p is a positive power of two