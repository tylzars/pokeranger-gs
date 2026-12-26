#pragma once

#include "types.h"

typedef union ModeAndFlags {
    /* 00 */ u32 mValue;
    struct {
        u32 mMode : 4;
        u32 mFlags : 28;
    } mBits;
} ModeAndFlags;

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gLanguageIndex;
extern u8 gQuitFlag;
extern void *gHeapMemoryBlock;
extern ModeAndFlags gModeAndFlags;
extern void (*gUpdateFunction)(void);
extern s32 gMenuPairs[4];

s32 RunMainLoop(void *memoryBlock, s32 languageIndex, s32 modeAndFlags);
BOOL InitLanguageAndMode(s32 languageIndex, u32 modeAndFlags);
void InitApplication(void);
s32 InitGraphics(void);
void ReleaseApplication(void);
void SetUpdateFunction(void (*callback)(void));
void SetPrimaryMenuPair(u32 first, u32 second);
void GetPrimaryMenuPair(s32 *first, s32 *second);
void SetSecondaryMenuPair(u32 first, u32 second);
void GetSecondaryMenuPair(s32 *first, s32 *second);
s32 GetLanguageIndex(void);
u32 GetMode(void);
BOOL HasModeFlag(s32 mask);
void SetQuitFlag(void);
s32 GetHandshakeByte(void);

#ifdef __cplusplus
}
#endif
