#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_020646d4.h"

struct Unk01ff8050B;
struct CaptureBuffers;
class CPokemonSkill;

typedef s32 (*ScriptSyscallFunc)(s32 *a, s32 b);

extern ScriptSyscallFunc gTutorialSyscalls[57];
extern struct UnkS32x3 gSinglePlayActorDataList[];
extern struct UnkS32x3 gCommuCaptureActorDataList[];
extern struct UnkS32x3 gCaptureActorDataList[];
extern class CCapturePokemonSkillActorDataManage gCapturePokemonSkillActorDataManage;
extern class CCaptureBeforeEventActorDataManage gCaptureBeforeEventActorDataManage;
extern class CCaptureUpper gCaptureUpper;
extern class Unkov003_020e9210 data_ov003_0211e658;
extern s32 data_ov003_02122160;
extern class CCapturePokemon *data_ov003_02122164;

void LoadCaptureSkillVram(struct CaptureSkillVram *vram, CPokemonSkill *skill);

#include "ov003/code_020f752c.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02010000.h"
#include "ov003/code_020e6140.h"

struct Unk01ff8050B;
struct CG2DCell;
struct ActorData;
struct Unk020a1e78;
struct Unk020bd31c;
class CPokemonSkill;
class CCaptureContext;
struct CapturePichuSupportControl;
class CCapturePlayer;
struct Unkov003_020ea56cV;
struct UnkStruct_020dce30;
class CCapturePlayer;
struct PokeAssistData;
struct Unkov003_020eb7c4;
struct Unkov003_02117438B;
struct CaptureParentSnapshot;
class CCaptureCommandManage;
struct Unkov003_0211e228;
struct Unkov003_020e45d8;
class CCaptureActorDataManage;

enum Unkov003_020d2a64E { UNKOV003_020D2A64E_0 };

struct Unkov003_02117438B {
    /* 00 */ struct Vec2 mUnk_00[8];
    /* 40 */ u32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 pad_53[0x1];
};

struct Unkov003_0211e228 {
    Unkov003_0211e228();
    ~Unkov003_0211e228();
    void func_ov003_020f8228(class CActorDataManage *a1);
    void func_ov003_020f82d4();
    void func_ov003_020f833c();
    void func_ov003_020f8378(s32 a1);
    void func_ov003_020f83a8();
    struct Unkov003_020f7d70 *func_ov003_020f83d0();
    class CCapturePokemonSkill *func_ov003_020f8424();
    void func_ov003_020f8478(class CPokemonSkill *a1);
    void func_ov003_020f84e0();

    /* 000 */ struct Unkov003_020f7d70 mUnk_00[8];
    /* 1c0 */ class CCapturePokemonSkill *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ u8 mUnk_1c8;
    /* 1c9 */ u8 pad_1c9[0x3];
};

struct Unkov003_020e45d8 {
    s32 func_ov003_020e4d48(struct Vec2 *a1);
    Unkov003_020e45d8();
    ~Unkov003_020e45d8();
    s32 func_ov003_020e4d58();
    s32 func_ov003_020e4d6c();
    void func_ov003_020e4864(s32 a1);
    void func_ov003_020e4948();
    void func_ov003_020e4a34();
    void func_ov003_020e4a60();
    void func_ov003_020e4a8c();
    void func_ov003_020e4abc();
    void func_ov003_020e4cb0();
    s32 func_ov003_020e4aec();
    void func_ov003_020e4cf4(s32 a1);
    s32 func_ov003_020e4db0();
    s32 func_ov003_020e4e3c();
    void func_ov003_020e4614(s32 a1, CCapturePlayer *a2);
    void func_ov003_020e461c(s32 a1, s32 a2, class CCaptureContext *a3);
    void func_ov003_020e472c();
    void func_ov003_020e47c0();
    /* 000 */ CCapturePlayer *mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ u8 mUnk_1c;
    /* 01d */ u8 pad_1d[0x3];
    /* 020 */ struct Unkov003_020e461c *mUnk_20;
};

extern struct CaptureParentSnapshot gCaptureParentSnapshot;
extern class CCaptureContext *gCurrentCaptureContext;

s32 GetPlayerCommandId(s32 playerIndex);

#include "main/code_02012314.h"

class IDrawableListener;
class CCaptureContext;
struct Unk01ff8050B;
Mover;
struct Unk020a1e78;
class CCaptureDeltaChargePoint;
class CCaptureCircle;
class CCaptureDeltaLine;
struct Unkov003_020d32dcZ;
struct Unk02057ec8D;
struct Unk02057ec8E;
struct LineSegment;
struct Unkov003_020e7934C;
struct Unkov003_0211e228;

struct Vec2;
class CCaptureCircle : public CDrawable {
public:
    s32 func_ov003_020e7380(struct Vec2 *a1);
    CCaptureCircle();
    virtual ~CCaptureCircle();
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020e725c(s32 a1);
    void func_ov003_020e72c4();
    void func_ov003_020e7300();
    void func_ov003_020e7448();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct LineSegment *mUnk_10;
    /* 14 */ struct Vec2 *mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
};

class CCaptureDeltaLine : public CDrawable {
public:
    CCaptureDeltaLine() {}
    virtual ~CCaptureDeltaLine() {}
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    s32 func_ov003_020e7b3c(Vec2 *a1, Vec2 *a2);
    void func_ov003_020e78b8();
    void func_ov003_020e78c8();

    /* 0c */ struct Vec2 mUnk_0c;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unkov003_020e7934C *mUnk_28;
};

struct Unkov003_020d32dcZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern CCaptureBG gCaptureBG;
extern class CCaptureCommandManage gCaptureCommandManageObject;
extern struct Unkov003_0211e228 data_ov003_021222c0;

void LoadPlayer(void *context, s32 playerIndex);

#include "ov002/code_020da1d0.h"

struct CaptureCommand;
class CCaptureContext;
class CCaptureContext;
struct Unkov003_020e45d8;

class CCaptureActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureActorDataManage();
};

class CCaptureBeforeEventActorDataManage : public CActorDataManage {
public:
    virtual ~CCaptureBeforeEventActorDataManage();
};

class CCapturePokemonSkillActorDataManage : public CActorDataManage {
public:
    virtual ~CCapturePokemonSkillActorDataManage();
};

void SetVec2At(struct Vec2 *points, s32 x, s32 y, s32 index);
