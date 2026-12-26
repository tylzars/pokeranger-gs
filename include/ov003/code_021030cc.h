#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020feb94.h"

class IDrawableListener;
struct Unk01ff8050B;
struct Unk0201071cF;
struct Unkov003_02103460;
struct Unkov003_0210a90c;
class CCaptureActorDataManage;

struct Unkov003_0210a67cY;
class CSkyActor : public CActor {
public:
    class CDrawPers : public CDrawable {
    public:
        CDrawPers(CActor *a1) : mUnk_0c(a1) {}
        virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
        virtual void func_v3(IDrawableListener *a1);
        void func_ov003_0210a974(s32 a1, s32 a2, s32 a3, s32 a4, struct Unk0201071cF *a5, s32 a6);

        /* 0c */ CActor *mUnk_0c;
        /* 10 */ s32 mUnk_10;
        /* 14 */ s32 mUnk_14;
        /* 18 */ struct Unk0201071cF *mUnk_18;
        /* 1c */ s32 mUnk_1c;
    };

    CSkyActor();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v5(s32 a1, s32 a2);
    s32 func_ov003_0210a634(struct Vec3 *a1);
    s32 func_ov003_0210a67c(struct Unkov003_0210a67cY *a1);
    void func_ov003_0210a6ac(s32 a1, s32 a2);
    void func_ov003_0210a704();
    s32 func_ov003_021126e8(CSkyActor *a1);
    s32 func_ov003_021127bc(s32 a1);
    void func_ov003_021113a4();
    void func_ov003_0210a74c(struct UnkS32x2 *a1, UnkS32x2 *a2);
    Vec3 func_ov003_021031a8_pos(s32 a1, s32 a2, s32 a3);
    void func_ov003_021031a8_setPos(Vec3 a1);

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_02122cd8 *mUnk_1d8;
    /* 1dc */ struct Vec3 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ CCaptureActorDataManage *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ struct CDrawPers mUnk_234;
    /* 254 */ u8 pad_254[0x4];
};

struct Unkov003_02103460 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov003_0210a90c {
    void func_ov003_021119ec(void *a1);
    void func_ov003_02111a40();
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x120];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x1c];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ CCaptureActorDataManage *mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ u8 pad_290[0x4b0];
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ s32 mUnk_748;
    /* 74c */ u8 pad_74c[0x20];
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x30];
    /* 7a0 */ ScriptRunner mUnk_7a0;
    /* 7c4 */ u8 mUnk_7c4[0x200];
    /* 9c4 */ u16 mUnk_9c4;
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 mUnk_9c8[0x38];
    /* a00 */ s32 mUnk_a00;
    /* a04 */ u8 pad_a04[0x214];
    /* c18 */ s32 mUnk_c18;
};

s32 func_ov003_021030cc(struct UnkS32x7 *a0);
s32 func_ov003_02103138(s32 *a0);
s32 func_ov003_02103158(s32 *a0);
s32 func_ov003_02103188(struct UnkS32x7 *a0);
s32 func_ov003_0210329c(s32 *a0);
s32 func_ov003_021032ec(s32 *a0);
s32 func_ov003_021033c4(s32 *a0);
s32 func_ov003_02103404(struct UnkS32x7 *a0);
s32 func_ov003_02103460(struct Unkov003_02103460 *a0);
s32 func_ov003_02103488(void);
s32 func_ov003_021034a0(s32 *a0);
struct Unkov003_02103758_2;
s32 func_ov003_02103758(struct UnkS32x7 *a0);
s32 func_ov003_021034c8(struct UnkS32x7 *a0, s32 a1);
s32 func_ov003_02103538(s32 *a0);
s32 func_ov003_02103560(s32 *a0);
s32 func_ov003_02103584(s32 *a0);
s32 func_ov003_021035a8(struct UnkS32x2 *a0);
s32 func_ov003_021035d8(s32 *a0);
s32 func_ov003_02103694(struct UnkS32x2 *a0);
s32 func_ov003_021036bc(s32 *a0);
s32 func_ov003_021036dc(struct UnkS32x7 *a0);
s32 func_ov003_02103708(struct UnkS32x7 *a0);
s32 func_ov003_02103730(s32 *a0);
s32 func_ov003_02103800(struct UnkS32x7 *a0);
s32 func_ov003_02103828(struct UnkS32x7 *a0);
s32 func_ov003_02103860(s32 *a0);
s32 func_ov003_02103884(struct UnkS32x7 *a0);
s32 func_ov003_021038b4(s32 *a0);
s32 func_ov003_021038d4(s32 *a0);
s32 func_ov003_021038f8(struct UnkS32x7 *a0);
s32 func_ov003_02103974(struct UnkS32x7 *a0);
s32 func_ov003_021039a0(s32 *a0);
s32 func_ov003_021039d0(struct UnkS32x7 *a0);
s32 func_ov003_02103a1c(s32 *a0);
s32 func_ov003_02103a48(struct UnkS32x7 *a0);
s32 func_ov003_02103a68(s32 *a0);
s32 func_ov003_02103a8c(s32 *a0);
s32 func_ov003_02103ac0(s32 *a0);
s32 func_ov003_02103ae4(s32 *a0);
s32 func_ov003_02103b08(struct UnkS32x7 *a0);
s32 func_ov003_02103b40(s32 *a0);
s32 func_ov003_02103b68(s32 *a0);
s32 func_ov003_02103b8c(s32 *a0);
s32 func_ov003_02103bc4(s32 *a0);
s32 func_ov003_02103be8(s32 *a0);
s32 func_ov003_02103c0c(struct UnkS32x7 *a0);
s32 func_ov003_02103cb4(struct UnkS32x7 *a0);
s32 func_ov003_02103d10(struct UnkS32x7 *a0);
s32 func_ov003_02103d40(s32 *a0);
struct Unkov003_02103c38;
s32 func_ov003_021031a8(struct UnkS32x7 *a0);
s32 func_ov003_0210333c(s32 *a0);
s32 func_ov003_02103380(struct UnkS32x2 *a0);
s32 func_ov003_0210360c(struct UnkS32x3 *a0);
s32 func_ov003_02103c38(struct UnkS32x7 *a0);
