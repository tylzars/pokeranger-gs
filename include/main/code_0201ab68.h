#pragma once

#include "types.h"

class UnkStruct_02016094;
struct Unk0201b624Y;
struct Unk0201b7f8Y;
struct Unk0201adb4B;
struct UnkStruct_0200ab40;
class CMenuExtObj;

class UnkStruct_0201ac14 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual s32 func_v3(s32 a1, s32 a2, s32 a3, s32 a4, void *a5, s32 a6);
    virtual void func_v4(s32 a1, s32 a2, s32 a3, s32 a4, void *a5, s32 a6, s32 a7);
    virtual s8 *func_v5(s32 a1, void *a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(s32 a1, s32 a2);
    virtual void func_v8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v9();
    virtual void func_v10(s32 a1);
    virtual void func_v11(s32 a1, s32 a2);
};

struct Unk0201b440 {
    Unk0201b440();
    ~Unk0201b440();
    void func_0201b470(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8);
    void func_0201b5a8();

    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

#ifdef __cplusplus
extern "C" {
#endif
void DC_StoreAll(void);
#ifdef __cplusplus
}
#endif

void func_0201b440(struct Unk0201b440 *a0);
void func_0201b46c(s32 a0);
struct Unk0201b7f8Y *func_0201b614(struct Unk0201b7f8Y *a0);
void func_0201b620(void *a0);
void func_0201b624(struct Unk0201b624Y *a0, class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                   s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13);
