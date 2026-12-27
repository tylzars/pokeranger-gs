#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012fcc.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"

struct ScriptBlock;

class IDrawableListener;
class CLineBase;
struct Unk02053168D;
struct Segment;
class CCaptureCircle;
struct Unk01ff8050B;
Vec2;
struct Unk02052b14;
struct Unk020a1e78;
class CPokemonSkill;
struct CPokemonSkillScriptManage;

struct Unk02052b14 {
    Unk02052b14();
    ~Unk02052b14();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CScriptData mUnk_04;
};

class CCaptureStylerLine : public CLineBase, public CDrawable {
public:
    struct LineSegment *func_ov003_020e5cec(struct Segment *a1, s32 a2);
    s32 func_ov003_020e5dec();
    BOOL GetFirstPoint(struct Vec2 *a1);
    void func_ov003_020e53e0(struct ActorData *a1);
    s32 func_ov003_020e54e4(struct Segment *a1);
    struct LineSegment *func_ov003_020e5c58(struct Vec3 *a1);
    void func_ov003_020e5580(CCaptureCircle *circle);
    void func_ov003_020e5758(CCaptureCircle *a1);
    s32 func_ov003_020e5e70(struct Vec2 *a1);
    void func_ov003_020e6200();
    void func_ov003_020e6550();
    void func_ov003_020e6774();
    void func_ov003_020e53e8(s32 a1);
    CCaptureStylerLine();
    virtual s32 GetLength();
    virtual ~CCaptureStylerLine();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void AddPoint(s32 a1, s32 a2);
    virtual void Clear();
    virtual s32 func_v9(s32 a1, s32 a2, CCaptureCircle *a3, s32 *a4);
    virtual s32 func_v2(s32 a1, struct Vec2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    s32 func_ov003_020e5ee8(struct Segment *a1, s32 a2);
    void func_ov003_020e5f84(struct Segment *a1);
    s32 func_ov003_020e5ff8(struct Vec2 *a1);
    s32 func_ov003_020e605c();
    s32 func_ov003_020e6070(struct Vec2 *a1);
    u32 func_ov003_020e5580_wrap();

    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u16 mUnk_4a;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ struct ActorData *mUnk_5c;
    /* 60 */ class CCaptureStylerLine *mUnk_60;
};

extern u16 gRepeatedSeqArcIndices[];
extern s32 gPokemonSkillScriptFileIds[];

s32 GetPokemonSkillScriptFileId(s32 scriptIndex);
BOOL IsRepeatedSeqArc(s32 seqArcIndex);
void RegisterPokemonSkillSyscalls(void);
