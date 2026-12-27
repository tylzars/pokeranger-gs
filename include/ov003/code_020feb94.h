#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0204b960.h"
#include "ov003/code_020d00c0_ov003.h"

class CCommuCaptureContext;
struct CaptureParentInfo;
struct CaptureParentSnapshot;

struct Unkov003_020fefb4B {
    Unkov003_020fefb4B() {}

    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[0x10];
};

class CCommuCaptureContext : public CCaptureContext {
public:
    CCommuCaptureContext() : mUnk_204(0), mUnk_208(0), mUnk_20c(0), mUnk_210(0), mUnk_218(0) {}
    void func_ov003_020fedd4();
    void func_ov003_020fee4c(struct CaptureParentSnapshot *a1, s32 a2);
    void func_ov003_020feef4();
    s32 func_ov003_020ff4b8();
    void func_ov003_020ff8a8(s32 a1);
    s32 func_ov003_020ff918();
    void func_ov003_020ff9c4();
    virtual ~CCommuCaptureContext() {}
    virtual void Init(struct Unk01ff8050B **a1);
    virtual void Term();
    virtual void Update(s32 a1);
    virtual void Draw();
    virtual void InitManagers();
    virtual void SetupCapture();
    virtual void SetupAsJoiner();
    virtual s32 IsHostInCapture();
    virtual s32 IsHostCapturing();
    virtual s32 IsHostAddingPlayer();
    virtual s32 GetFrameCounter();
    virtual s32 IsTimeUp();
    virtual s32 IsCaptureLoaded() {
        return mUnk_214;
    }

    virtual struct CaptureParentSnapshot *GetParentInfo();
    virtual s32 GetParentInfoSize();

    /* 204 */ CCommuIcon *mUnk_204;
    /* 208 */ struct Unkov003_020fefb4B *mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
};

extern struct CaptureParentInfo gCaptureParentInfo;

s32 func_ov003_020ff4a0(s32 a0);

#include "ov003/code_020f4420.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "matrix_4x3_basic_2.h"
#include "g3_util.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020dd640.h"

class CCaptureContext;
class CCapturePokemon;
struct Unkov003_02122cd8;
struct Unk01ff8050B;
struct Camera;
class CStaffrollContext;
struct Unkov003_020ffa44;
class CSkyContext;
struct Vec3;

class CCommuCaptureCommandManage : public CCaptureCommandManage {
public:
    CCommuCaptureCommandManage();
    virtual ~CCommuCaptureCommandManage();
};

class CCommuCapturePlayer : public CCapturePlayer {
public:
    CCommuCapturePlayer();
    virtual ~CCommuCapturePlayer();
    virtual s32 GetGaugeValue();
    virtual void SetGaugeValue(s32 a1);
    virtual s32 GetGaugeMax();
    virtual void SetGaugeMax(s32 a1);
    virtual s32 GetSecondGaugeValue();
    virtual void StoreSecondGaugeValue(s32 a1);
    virtual s32 GetSecondGaugeMax();
    virtual void SetSecondGaugeMax(s32 a1);
    virtual void OnPokemonCaptured(CCapturePokemon *a1);
};

class CCommuCapturePokemonNormalState : public CCapturePokemonNormalState {
public:
    CCommuCapturePokemonNormalState();
    virtual void func_v1(s32 a1, struct Unkov003_020f49f0Z **a2);
};

class CSkyState {
public:
    virtual void func_v0(CStaffrollContext *a1) = 0;
    virtual void Proc(class CSkyContext *a1, s32 a2) = 0;
    virtual void func_v2(class CSkyContext *a1, s32 a2) {}
    virtual void func_v3() = 0;
    virtual void func_v4() {}
    virtual void func_v5(class CSkyContext *a1) = 0;
    virtual void func_v6(class CSkyContext *a1, s32 a2) {}
};

struct Unkov003_020ffa44 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xfb];
    /* 0ff */ u8 mUnk_ff;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ s32 mUnk_104;
};

struct Unkov003_02122cd8 {
    void func_ov003_02100394(s32 a1);
    Unkov003_02122cd8();
    ~Unkov003_02122cd8();
    void func_ov003_0210046c(s32 a1, struct Vec3 *a2);
    void func_ov003_02100508(s32 a1);
    void func_ov003_021005cc();
    s32 func_ov003_021007a8(struct Vec3 *a1, s32 *a2, s32 *a3);
    void func_ov003_021008d8(struct Vec2 *a1, s32 a2, struct Vec3 *a3);
    s32 func_ov003_02100968(struct Vec3 *a1);
    s32 func_ov003_02100998(struct Vec3 *a1);
    void func_ov003_021009ec(s32 a1, s32 a2);
    void func_ov003_02100378(s32 a1, s32 a2, struct Vec3 *a3);

    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Camera mUnk_04;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Vec3 mUnk_24;
    /* 030 */ struct Vec3 mUnk_30;
    /* 03c */ struct Vec3 mUnk_3c;
    /* 048 */ struct Vec3 mUnk_48;
    /* 054 */ s32 mUnk_54;
    /* 058 */ struct Vec3 mUnk_58;
    /* 064 */ MtxFx44 mUnk_64;
    /* 0a4 */ MtxFx43 mUnk_a4;
    /* 0d4 */ MtxFx43 mUnk_d4;
    /* 104 */ struct Vec3 *mUnk_104;
    /* 108 */ struct Vec3 mUnk_108;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
};

class CSkyContext;
extern CSkyContext data_ov003_02123158;

struct Unkov003_02100448 {
    ~Unkov003_02100448() {}

    /* 000 */ struct Unkov003_02122cd8 mUnk_00[4];
};

class CCommuDataManager *func_ov003_020ffa44(CCaptureContext *a0);
