#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200ab40.h"

class CSkyMenuState;
class CSkyCaptureAddBrowserState;
class CStaffrollContext;
class CSkyContext;

class CSkyCaptureAddBrowserState : public CSkyState {
public:
    CSkyCaptureAddBrowserState();
    ~CSkyCaptureAddBrowserState() {}
    void func_ov003_02109744_inline(u8 a1) {
        mUnk_17 = a1;
        mUnk_14 = 0;
    }
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(class CSkyContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(class CSkyContext *a1);
    s32 func_ov003_02109744(CSkyContext *a1, s32 a2, class CCaptureCommandManage *a3, u8 *a4);

    /* 04 */ struct Unk02009064 *mUnk_04;
    /* 08 */ struct Unkov003_020fb8a8C *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ UnkStruct_0200ab40 mUnk_18;
    /* 90 */ CG2DCell *mUnk_90;
    /* 94 */ COBJText *mUnk_94;
};
