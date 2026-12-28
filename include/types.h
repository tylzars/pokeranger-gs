#pragma once

#define FROM_FIXED12(x) ((x) >> 12)
#define MUL_FIXED12(a, b) ((s32) (((s64) (a) * (b)) >> 12))
#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))
#define MUL_FIXED12_ROUNDED_S64(a, b) ((s32) (((s64) (a) * (s64) (b) + 0x800) >> 12))
#define DOT3_FIXED12(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird)                            \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird)) >> 12)
#define DOT4_FIXED12(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird, leftFourth, rightFourth)   \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird) +       \
      (s64) (leftFourth) * (rightFourth)) >>                                                                           \
     12)
#define DEG_TO_ANGLE(deg) ((u16) (((s64) (deg) * 0xb60b60b60bLL + 0x80000000000LL) >> 44))
#define SIN_OF_ANGLE(angle) FX_SinCosTable_[((angle) >> 4) * 2]
#define COS_OF_ANGLE(angle) FX_SinCosTable_[((angle) >> 4) * 2 + 1]
#define ABS(x) ((x) < 0 ? -(x) : (x))
// Fixed-width integer types.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;

typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile u64 vu64;

#ifndef NULL
    #define NULL 0
#endif

// A flag: TRUE (1) or FALSE (0); an s32.
typedef s32 BOOL;
#define TRUE 1
#define FALSE 0
#define FIXED12_UNIT 0x1000
#define FIXED12_FRACTION_MASK 0xfff
#define ANGLE_EIGHTH_TURN 0x2000
#define ANGLE_QUARTER_TURN 0x4000
#define ANGLE_HALF_TURN 0x8000
#define ANGLE_MINUS_QUARTER_TURN 0xc000
#define ANGLE_MINUS_EIGHTH_TURN 0xe000
#define ANGLE_FULL_TURN 0x10000
// Angles as directions on the screen: 0 points right, y grows downward.
#define ANGLE_RIGHT 0
#define ANGLE_DOWN_RIGHT 0x2000
#define ANGLE_DOWN 0x4000
#define ANGLE_DOWN_LEFT 0x6000
#define ANGLE_LEFT 0x8000
#define ANGLE_UP_LEFT 0xa000
#define ANGLE_UP 0xc000
#define ANGLE_UP_RIGHT 0xe000
#define COLOR15_WHITE 0x7fff
#define COLOR15_MASK 0x7fff
#define RADIANS_EIGHTH_TURN 0xc91
#define RADIANS_QUARTER_TURN 0x1922
#define RADIANS_HALF_TURN 0x3244
#define RADIANS_FULL_TURN 0x6488

// x, y and z as fixed-point numbers (12 fractional bits).
typedef struct Vec3 {
    /* 0 */ s32 x;
    /* 4 */ s32 y;
    /* 8 */ s32 z;
} Vec3;

typedef struct UnsignedHalfwordPair {
    /* 00 */ u16 mFirst;
    /* 02 */ u16 mSecond;
} UnsignedHalfwordPair;

typedef s32 fx32;

typedef s64 fx64;
