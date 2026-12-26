#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006cf8.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020feb94.h"

class IDrawableListener;
struct Unk01ff8050B;
struct Unk02009064;
struct Unk0200e61cY;
struct Unk020a1e78;
class CStaffrollContext;
class CSkyContext;

class CCaptureActorDataManage;
class CSkyDirectionActor;
class CSkyObjMessage : public CActor {
public:
    class CDrawWindow : public CDrawable {
    public:
        CDrawWindow(CActor *a1) : mUnk_0c(a1) {}
        virtual ~CDrawWindow() {}
        virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 0c */ CActor *mUnk_0c;
    };

    CSkyObjMessage();
    void func_ov003_02115bac(s32 a1, s32 a2);
    void func_ov003_02115c50();
    void func_ov003_02115c60(struct Unk0200e61cY *a1);
    void func_ov003_02115d3c();
    void func_ov003_02115d64(const u8 *a1, s32 a2);
    void func_ov003_02115e28(s32 a1, s32 a2, s32 a3);
    void func_ov003_02115e80(Unk020031ac *a1);
    void func_ov003_02115eac(Unk020031ac *a1, s32 a2, s32 a3);
    s32 func_ov003_02115ef0(const u8 *a1);
    virtual ~CSkyObjMessage();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v6();
    virtual void func_v7();

    /* 1d4 */ COBJText mUnk_1d4;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ CDrawWindow mUnk_234;
};

class UnkStruct_02113da0 {
public:
    UnkStruct_02113da0();
    ~UnkStruct_02113da0();
    void func_ov003_02113f38();
    void func_ov003_02113f84(CCaptureActorDataManage *a1);
    void func_ov003_02113f94(s32 a1);
    void func_ov003_02114090();
    void func_ov003_021140b8(s32 a1, s32 a2);

    /* 000 */ CActor mUnk_00;
    /* 1d4 */ CSkyObjMessage mUnk_1d4;
    /* 418 */ u8 pad_418[0x8];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

class CSkyCaptureBeforeState : public CSkyState, private CActorManage {
public:
    CSkyCaptureBeforeState();
    virtual void func_v3();
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(class CSkyContext *a1, s32 a2);
    virtual void func_v4();
    virtual void func_v5(class CSkyContext *a1);
    virtual ~CSkyCaptureBeforeState();
    void func_ov003_021075b4();
    BOOL func_ov003_02107998();
    CSkyDirectionActor *func_ov003_02106bbc_inline(u32 a) {
        return (CSkyDirectionActor *) CActorManage::func_02012dd0(a);
    }

    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ CSkyObjMessage mUnk_2c;
    /* 270 */ struct Unk02009064 *mUnk_270[2];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
};

void func_ov003_02107494(s32 a0, CSkyContext *a1);
