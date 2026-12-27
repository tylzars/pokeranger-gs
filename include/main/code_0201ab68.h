#pragma once

#include "types.h"

class MenuManager;
struct ScrollList;
struct ObjFiles;
class CMenuExtObj;

struct ScreenCopy {
    ScreenCopy();
    ~ScreenCopy();
    void Init(s32 screen, s32 bgNumber, s32 srcX, u16 srcY, u16 width, u16 height, u16 destX, u16 destY);
    void Queue();

    /* 00 */ s32 mTransferType;
    /* 04 */ u8 *mScrPtr;
    /* 08 */ u16 mSrcX;
    /* 0a */ u16 mSrcY;
    /* 0c */ u16 mWidth;
    /* 0e */ u16 mHeight;
    /* 10 */ u16 mDestX;
    /* 12 */ u16 mDestY;
};

#ifdef __cplusplus
extern "C" {
#endif
void DC_StoreAll(void);
#ifdef __cplusplus
}
#endif

void func_0201b440(struct ScreenCopy *a0);
void func_0201b46c(s32 a0);
