#pragma once

#include "types.h"
#include "main/code_0203e000.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d1898_ov026.h"
#include "main/code_0201ab68.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020179ac.h"
#include "ov008/code_020d00c0.h"
#include "ov010/code_020d00c0_ov010.h"
#include "ov011/code_020d0454.h"
#include "ov017/code_020d00c0_ov017.h"
#include "ov018/code_020d00c0.h"
#include "ov027/code_020db65c_types.h"
#include "ov021/code_020d0be4.h"
class CSignMemoContext;

class CActor;
struct Unk01ff8050B;
struct Unk02004360;
struct Unk02009064;
struct Unk0200a910;
struct Unk0200ac1c;
struct CG2DCell;
struct Unk0200ce64;
struct Unk0200cef8;
struct Unk0200d080;
struct Unk02010668;
struct Unk0201620cY;
struct Unk02016538;
struct Unk02017ca0Z;
struct Unk02017f7cY;
struct Unk02018cb0Z;
struct Unk020291bcB;
struct Unk0203eadc;
struct Unk0203eadcB;
struct Unk0203f870;
struct Unk02046dac;
struct Unk020474cc;
struct Unk0205f88c;
struct Unk02062474;
struct Unk020a1e78;
class CActor;
class UnkStruct_020422a4;
struct Unk020b99f8;
class CAnimatedDoubleDigitCounter;
class CAnimatedQuadrupleDigitCounter;
class CAnimatedTimeCounter;
class CButtonStamper;
class CActor;
class CFieldPlayer;
class CMultiPlayCaptureInfo;
class CMultiPlayQuestExperience;
struct Unkov002_020d5d8cZ;
struct Unkov002_02116418Z;
class CActor;
struct Unkov002_02117a58Y;
struct Unkov002_02117a58Z;
struct Unkov003_020feaf8Z;
struct Unkov003_02100078Z;
struct Unkov003_02100174W;
struct Unkov003_02100174Z;
class CSkyState;
class CSkyContext;
class CStaffrollContext;
struct Unkov003_02118a6cW;
class COBJText;
struct Unkov021_020d1eb4Z;
class CWaterContext;
class CWaterState;
struct Unkov026_020d036c;
class CDoubleDigitCounter;
struct Unkov026_020d099cA;
struct Unkov026_020d1cd4Z;
struct Unkov026_020d1f9c;
struct Unkov026_020d201c;
struct Unkov027_020e2aa8Z;
struct Unkov028_020d22b8Z;
struct Unkov028_020d233c;
class CDemoState;
struct Unkov030_020d05acZ;
class CSignMemoInputState;

class CDoubleScreenContext;
struct Unkov002_02117438V;
struct Unk0203eadcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0203eadc {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unk0203eadcB mUnk_0c[255];
    /* 804 */ u8 pad_804[0x4];
    /* 808 */ s32 mUnk_808[256];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ s32 mUnk_c0c;
    /* c10 */ s32 mUnk_c10;
};

struct Unk0203f870 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c[0x4];
};

struct Unk02046dac {
    /* 0 */ s32 mUnk_00[4];
};

struct Unk020474cc {
    Unk020474cc();
    ~Unk020474cc();
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x30];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0205f88c {
    /* 00 */ u8 mUnk_00[0xe4];
    /* e4 */ struct Unk02016538 *mUnk_e4;
};

class CSkyToFieldScene : public CScene {
public:
    virtual ~CSkyToFieldScene() {}
    virtual s32 func_v2();
    virtual s32 func_v13();
};

class CCaptureToFieldScene : public CScene {
public:
    virtual ~CCaptureToFieldScene() {}
    virtual s32 func_v2();
    virtual s32 func_v13();
};

class CCaptureScene : public CScene {
public:
    CCaptureScene();
    s32 func_ov003_020d0544();
    void func_ov003_020d05c4();
    virtual ~CCaptureScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();
    void func_ov003_020d01a4();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ struct Unk01ff8050B **mUnk_14;
};

class CRetryScene : public CScene {
public:
    virtual ~CRetryScene() {}
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CDownloadMissionStartScene : public CScene {
public:
    virtual ~CDownloadMissionStartScene() {}
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ u8 pad_10[0x8];
};

class CDownloadMissionRestartScene : public CScene {
public:
    CDownloadMissionRestartScene() {}
    virtual ~CDownloadMissionRestartScene() {}
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200a910 mUnk_18;
};

class CFieldMenuSuspendScene : public CScene {
public:
    CFieldMenuSuspendScene();
    virtual ~CFieldMenuSuspendScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ UnkStruct_02016094 mUnk_10;
    /* 2398 */ UnkStruct_0205f6c8 mUnk_2398;
    /* 24e0 */ s32 mUnk_24e0;
};

class CMultiPlayQuestDictionaryScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayQuestDictionaryScene();
    void func_ov026_020d29ec();
    void func_ov026_020d2c14(s32 a1, s32 a2);
    s32 func_ov026_020d2ddc(s32 a1, s32 a2);
    void func_ov026_020d2ee0();
    void func_ov026_020d3334();
    s32 func_ov026_020d33d4();
    s32 func_ov026_020d3530(s32 a1);
    void func_ov026_020d3668(s32 a1);
    void func_ov026_020d38ac();
    void func_ov026_020d38f4();
    void func_ov026_020d3a6c();
    void func_ov026_020d3c94();
    virtual ~CMultiPlayQuestDictionaryScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v18();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    void func_ov026_020d289c();
    s32 func_ov026_020d3b5c();
    s32 func_ov026_020d3b78();
    void func_ov026_020d3b94();
    void func_ov026_020d3c14();
    void func_ov026_020d2b34();
    void func_ov026_020d2ba4();
    void func_ov026_020d3d3c();
    void func_ov026_020d3dc4();
    void func_ov026_020d3e60(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0[1];
    /* 23d4 */ u8 pad_23d4[0x4];
    /* 23d8 */ s32 **mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4[1];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ u8 pad_2414[0x4];
    /* 2418 */ struct Unk0200a910 mUnk_2418;
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ class COBJText *mUnk_2474;
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
    /* 2480 */ s32 mUnk_2480;
};

class CSignMemoScene : public CScene {
public:
    CSignMemoScene();
    virtual ~CSignMemoScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14(s32 a1, s32 a2);
    virtual void func_v15();
    virtual void func_v16();

    /* 10 */ class CSignMemoState *mUnk_10;
    /* 14 */ class CSignMemoContext *mUnk_14;
};

class CSignListScene : public CSignMemoScene {
public:
    CSignListScene();
    virtual ~CSignListScene();
    virtual s32 func_v13();
    virtual void func_v15();
};

class CSignRegisterScene : public CSignMemoScene {
public:
    CSignRegisterScene();
    virtual ~CSignRegisterScene();
    virtual void func_v10();
    virtual s32 func_v13();
    virtual void func_v15();
};

class CMultiPlayLevelUpScene : public CMultiPlayMenuScene {
public:
    CMultiPlayLevelUpScene();
    void func_ov026_020d787c(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov026_020d864c();
    s32 func_ov026_020d8844();
    s32 func_ov026_020d8c58(s32 a1);
    void func_ov026_020d90ec();
    void func_ov026_020d915c();
    void func_ov026_020d9424();
    void func_ov026_020d9584();
    void func_ov026_020d9754();
    void func_ov026_020d986c(s32 a1);
    s32 func_ov026_020d98fc(s32 a1);
    s32 func_ov026_020d99a0(s32 a1);
    void func_ov026_020d9a24();
    s32 func_ov026_020d9c14(s32 a1);
    s32 func_ov026_020d9c58(s32 a1);
    s32 func_ov026_020d9c9c(s32 a1);
    void func_ov026_020d9ce0();
    s32 func_ov026_020d9dc4();
    void func_ov026_020da0ac();
    void func_ov026_020da0e4();
    virtual ~CMultiPlayLevelUpScene();
    virtual s32 func_v13();
    virtual void func_v14(s32 a1);
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    void func_ov026_020d8524();
    s32 func_ov026_020d9468();
    s32 func_ov026_020d9500(s32 a1, s32 a2, s32 a3);
    s32 func_ov026_020d9694();
    void func_ov026_020d96c4();
    void func_ov026_020d96e4();
    void func_ov026_020d9714(s32 a1, s32 a2, s32 a3);
    void func_ov026_020d9e00();
    void func_ov026_020da188(s32 a1, s32 a2);
    void func_ov026_020da380(s32 a1);
    s32 func_ov026_020da038(s32 a1);

    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ struct CMultiPlayPartnerInfo mUnk_23cc;
    /* 2404 */ u8 pad_2404[0x30];
    /* 2434 */ s32 mUnk_2434;
    /* 2438 */ s32 mUnk_2438;
    /* 243c */ s32 mUnk_243c;
    /* 2440 */ s32 mUnk_2440;
    /* 2444 */ s32 mUnk_2444;
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ s32 mUnk_2460;
    /* 2464 */ s32 mUnk_2464;
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ struct Unk01ff8050B **mUnk_246c;
    /* 2470 */ struct Unk01ff8050B **mUnk_2470;
    /* 2474 */ struct Unkov026_020d099cA *mUnk_2474[3];
    /* 2480 */ struct Unkov026_020d036c *mUnk_2480;
    /* 2484 */ struct Unkov026_020d036c *mUnk_2484;
    /* 2488 */ struct Unkov026_020d036c *mUnk_2488;
    /* 248c */ s32 mUnk_248c;
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
    /* 249c */ struct Unkov026_020d1cd4Z *mUnk_249c;
    /* 24a0 */ s32 mUnk_24a0;
    /* 24a4 */ s32 mUnk_24a4[6];
    /* 24bc */ u8 mUnk_24bc[0x60];
    /* 251c */ s32 mUnk_251c;
    /* 2520 */ s32 mUnk_2520;
};

class CMultiPlayDeokisisCheckScene : public CMultiPlayMenuScene {
public:
    CMultiPlayDeokisisCheckScene();
    void func_ov026_020daad0(s32 a1);
    virtual ~CMultiPlayDeokisisCheckScene();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ struct Unk0200a910 mUnk_23c8;
};

class CMultiPlayModeSelectScene : public CMultiPlayMenuScene {
public:
    CMultiPlayModeSelectScene();
    virtual ~CMultiPlayModeSelectScene();
    virtual s32 func_v13();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v24();
    s32 func_ov026_020dafbc(s32 a1);
    s32 func_ov026_020dadc0();
};

class CMultiPlayQuestSelectScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayQuestSelectScene();
    void func_ov026_020db6a4();
    virtual ~CMultiPlayQuestSelectScene();
    virtual void func_v17();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v24();
    virtual s32 func_v28();
    virtual void func_v29() = 0;
    virtual void func_v30() = 0;
    virtual void func_v31() = 0;
    virtual void func_v32(s32 a1, s32 a2) = 0;
    virtual void func_v33() = 0;
    virtual s32 func_v34();
    virtual s32 func_v35();
    virtual void func_v36() = 0;
    void func_ov026_020db554();
    void func_ov026_020db858(s32 a1);
    s32 func_ov026_020dbbc0(s32 a1);
    void func_ov026_020dbc54(s32 a1, s32 a2);
    void func_ov026_020dbcc0(s32 a1, s32 a2);

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ struct Unk0201b440 mUnk_23d0;
    /* 23e4 */ CDoubleDigitCounter mUnk_23e4;
    /* 23fc */ CDoubleDigitCounter mUnk_23fc;
};

struct UnkStruct_020dc1ecB : public Unkov026_020d20e0Z {
    UnkStruct_020dc1ecB() {
        func_ov026_020d20cc(this);
    }
};

class CMultiPlayQuestSelectMemberScene : public CMultiPlayQuestSelectScene {
public:
    CMultiPlayQuestSelectMemberScene();
    virtual ~CMultiPlayQuestSelectMemberScene();
    virtual s32 func_v13();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v24();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32(s32 a1, s32 a2);
    virtual void func_v33();
    virtual s32 func_v34();
    virtual void func_v36();
    void func_ov026_020dbaac();
    void func_ov026_020dc6d0(s32 a1);
    void func_ov026_020dcaec();

    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ UnkStruct_020dc1ecB mUnk_2420[14];
    /* 2642 */ UnkStruct_020dc1ecB mUnk_2642;
    /* 2669 */ u8 pad_2669[0x3];
    /* 266c */ s32 mUnk_266c;
};

class CDemoScene : public CScene {
public:
    CDemoScene();
    virtual ~CDemoScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();
    s32 func_ov028_020d20b8(struct Unkov028_020d233c *a1, s32 a2);
    void func_ov028_020d21cc();

    /* 10 */ CDemoState *mUnk_10;
    /* 14 */ struct Unkov028_020d233c *mUnk_14;
};

class CGameTitleScene : public CDemoScene {
public:
    CGameTitleScene();
    virtual ~CGameTitleScene();
    virtual void func_v10();
    virtual s32 func_v13();
    virtual void func_v14();
};

class CMultiPlayTransmissionMenuScene : public CMultiPlayMenuScene {
public:
    CMultiPlayTransmissionMenuScene(s32 a1);
    virtual ~CMultiPlayTransmissionMenuScene();
    virtual s32 func_v2();

    /* 23c4 */ s32 mUnk_23c4;
};

struct Unkov026_020d201c {
    /* 0 */ struct Unk02046dac mUnk_00;
};

struct UnkStruct_020dfbb0B : public Unkov026_020d201c {
    UnkStruct_020dfbb0B() {
        func_ov026_020d201c((s32 *) this);
    }
};

class CMultiPlayQuestStartScene : public CMultiPlayTransmissionMenuScene {
public:
    CMultiPlayQuestStartScene();
    void func_ov026_020ddc28(s32 a1);
    void func_ov026_020ddc3c(char *a1, s32 a2, s32 a3, s32 a4);
    virtual ~CMultiPlayQuestStartScene();
    virtual void func_v3();
    virtual void func_v9();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4[4];
    /* 23e4 */ s32 mUnk_23e4[1];
    /* 23e8 */ s32 mUnk_23e8[2];
    /* 23f0 */ s32 mUnk_23f0[3];
    /* 23fc */ s32 mUnk_23fc[4];
    /* 240c */ UnkStruct_020dfbb0B mUnk_240c;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ u8 mUnk_2420;
    /* 2421 */ u8 pad_2421[0x1];
    /* 2422 */ u16 mUnk_2422;
    /* 2424 */ u16 mUnk_2424;
    /* 2426 */ u8 pad_2426[0x2];
    /* 2428 */ CAnimatedTimeCounter *mUnk_2428;
    /* 242c */ struct Unk0200d080 mUnk_242c;
    /* 2440 */ CActorDataManage mUnk_2440;
    /* 2478 */ CActor *mUnk_2478[4];
    /* 2488 */ struct Unk02018cb0Z *mUnk_2488;
    /* 248c */ s32 mUnk_248c;
};

struct Unkov026_020d1f9c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class CMultiPlayCaptureInfo {
public:
    void func_ov026_020debf0();
    void func_ov026_020dec38(s32 a1, s32 a2);
    void func_ov026_020de274(UnkStruct_02016094 *a1, s32 a2);
    void func_ov026_020de3ec();
    s32 func_ov026_020de4c0();
    void func_ov026_020de60c();
    void func_ov026_020de66c();
    void func_ov026_020de84c();
    s32 func_ov026_020deb50();
    CMultiPlayCaptureInfo();
    virtual ~CMultiPlayCaptureInfo();
    void func_ov026_020de3d0();

    /* 04 */ class UnkStruct_02016094 *mUnk_04;
    /* 08 */ struct Unk02009064 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov026_020d1f9c mUnk_1c[8];
    /* 5c */ struct Unkov026_020d1f9c mUnk_5c;
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk02018cb0Z *mUnk_68[9];
    /* 8c */ struct Unk02018cb0Z *mUnk_8c[9];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

class CMultiPlayQuestExperience {
public:
    void func_ov026_020defc4();
    void func_ov026_020df794(s32 a1, s32 a2);
    s32 func_ov026_020df074();
    void func_ov026_020df208();
    void func_ov026_020df284();
    s32 func_ov026_020df6a0();
    void func_ov026_020df740();
    void func_ov026_020df870();
    void func_ov026_020df88c();
    void func_ov026_020df89c();
    void func_ov026_020df8b0();
    void func_ov026_020dfa80(s32 a1);
    CMultiPlayQuestExperience();
    virtual ~CMultiPlayQuestExperience();
    void func_ov026_020df618();
    void func_ov026_020df8d8(s32 a1);
    void func_ov026_020df91c(s32 a1, s32 a2, s32 a3);
    void func_ov026_020dfb2c(s32 a1);
    void func_ov026_020ded98(void *a1, UnkStruct_02016094 *a2, s32 a3);
    void func_ov026_020df2a4();
    void func_ov026_020df2e4();
    void func_ov026_020df3c4();
    void func_ov026_020df464();
    void func_ov026_020df85c(s32 a1);

    /* 04 */ struct Unk02062474 *mUnk_04;
    /* 08 */ struct Unk02016538 *mUnk_08;
    /* 0c */ struct Unk02009064 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ class CDoubleDigitCounter *mUnk_18;
    /* 1c */ class CQuadrupleDigitCounter *mUnk_1c;
    /* 20 */ CDoubleDigitCounter *mUnk_20;
    /* 24 */ CDoubleDigitCounter *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
};

class CMultiPlayQuestFailureScene : public CMultiPlayMenuScene {
public:
    CMultiPlayQuestFailureScene();
    void func_ov026_020e0330();
    void func_ov026_020e0d40(s32 a1);
    virtual ~CMultiPlayQuestFailureScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    void func_ov026_020dfdc0(s32 a1);
    void func_ov026_020dfe38(s32 a1);
    void func_ov026_020dfe18(struct Unkov026_020d201c a1);

    /* 23c4 */ UnkStruct_02016094 *mUnk_23c4;
    /* 23c8 */ CMultiPlayQuestExperience mUnk_23c8;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c[4];
    /* 246c */ s32 mUnk_246c[1];
    /* 2470 */ s32 mUnk_2470[2];
    /* 2478 */ s32 mUnk_2478[3];
    /* 2484 */ s32 mUnk_2484[4];
    /* 2494 */ UnkStruct_020dfbb0B mUnk_2494;
    /* 24a4 */ struct Unk0200d080 mUnk_24a4;
    /* 24b8 */ CActorDataManage mUnk_24b8;
    /* 24f0 */ CActor *mUnk_24f0[4];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 mUnk_2508;
};

class UnkStruct_020e0d54B {
public:
    virtual ~UnkStruct_020e0d54B();
    virtual void func_v2(s32 a1);
};

class CMultiPlayQuestResultScene : public CMultiPlayMenuScene {
public:
    CMultiPlayQuestResultScene();
    void func_ov026_020de274(struct Unk0201620cY *a1, s32 a2);
    void func_ov026_020de3ec();
    s32 func_ov026_020de4c0();
    void func_ov026_020de60c();
    void func_ov026_020de66c();
    void func_ov026_020de84c();
    s32 func_ov026_020df074();
    void func_ov026_020df208();
    void func_ov026_020df284();
    s32 func_ov026_020df6a0();
    void func_ov026_020df740();
    void func_ov026_020df870();
    void func_ov026_020df88c();
    void func_ov026_020df89c();
    void func_ov026_020df8b0();
    void func_ov026_020dfa80(s32 a1);
    void func_ov026_020e2b54();
    void func_ov026_020e17d4();
    void func_ov026_020e19e8();
    void func_ov026_020e1cc4(s32 a1, s32 a2, s32 a3);
    void func_ov026_020e1dd0();
    void func_ov026_020e2a08();
    void func_ov026_020e2a84();
    void func_ov026_020e2aec();
    s32 func_ov026_020e2b70();
    virtual ~CMultiPlayQuestResultScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    void func_ov026_020e0fac(s32 a1);
    void func_ov026_020e0fc4(s32 a1);
    void func_ov026_020e0fdc(s32 a1);
    void func_ov026_020e0ff4(s32 a1);
    void func_ov026_020e101c(s32 a1);
    void func_ov026_020e1034(s32 a1);
    void func_ov026_020e10a4(s32 a1);
    void func_ov026_020e0f8c(struct Unkov026_020d201c a1);
    void func_ov026_020e1730();

    /* 23c4 */ UnkStruct_02016094 *mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ UnkStruct_020dfbb0B mUnk_23cc;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ CActorDataManage mUnk_23f4;
    /* 242c */ CActor *mUnk_242c;
    /* 2430 */ CActor *mUnk_2430[4];
    /* 2440 */ s32 mUnk_2440[8];
    /* 2460 */ s32 mUnk_2460[4];
    /* 2470 */ struct Unk0200d080 mUnk_2470;
    /* 2484 */ CMultiPlayCaptureInfo mUnk_2484;
    /* 253c */ CMultiPlayQuestExperience mUnk_253c;
    /* 25c0 */ s32 mUnk_25c0;
    /* 25c4 */ s32 mUnk_25c4;
    /* 25c8 */ CAnimatedDoubleDigitCounter *mUnk_25c8;
    /* 25cc */ CAnimatedQuadrupleDigitCounter *mUnk_25cc;
    /* 25d0 */ CAnimatedTimeCounter *mUnk_25d0;
    /* 25d4 */ CButtonStamper *mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ u8 mUnk_25e0;
    /* 25e1 */ u8 pad_25e1[0x3];
};

class CMultiPlaySealInfo {
public:
    void func_ov026_020e2db0(s32 a1);
    void func_ov026_020e3220();
    void func_ov026_020e3294();
    void func_ov026_020e335c();
    void func_ov026_020e34a8();
    void func_ov026_020e3504();
    void func_ov026_020e3550(s32 a1, u16 a2, u16 a3);
    CMultiPlaySealInfo();
    virtual ~CMultiPlaySealInfo();
    void func_ov026_020e2cb0(UnkStruct_02016094 *a1, s32 *a2, s32 a3);
    struct Unkov026_020d1f9c *func_ov026_020e2d64();
    s32 func_ov026_020e2da8();

    /* 004 */ UnkStruct_02016094 *mUnk_04;
    /* 008 */ struct Unk020bd31c *mUnk_08;
    /* 00c */ struct Unk0201b440 mUnk_0c;
    /* 020 */ struct Unkov026_020d1f9c mUnk_20[8];
    /* 060 */ s32 mUnk_60[3];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ struct Unk02018cb0Z *mUnk_70[8];
    /* 090 */ struct Unk02018cb0Z *mUnk_90[8];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
};

class CMultiPlayTradeScene : public CMultiPlayTransmissionMenuScene {
public:
    CMultiPlayTradeScene();
    s32 func_ov026_020e3934();
    void func_ov026_020e4198();
    s32 func_ov026_020e4a28(s32 a1, s32 a2);
    s32 func_ov026_020e4c9c();
    void func_ov026_020e4f18();
    s32 func_ov026_020e4f90();
    void func_ov026_020e4600();
    s32 func_ov026_020e50e0(s32 a1);
    void func_ov026_020e5570(s32 a1);
    void func_ov026_020e5660(s32 a1);
    void func_ov026_020e5ae0();
    virtual ~CMultiPlayTradeScene();
    virtual s32 func_v2();
    virtual s32 func_v13();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    void func_ov026_020e4168();
    void func_ov026_020e4520();
    s32 func_ov026_020e5a1c(s32 a1);
    s32 func_ov026_020e5a38();
    void func_ov026_020e5a98();
    void func_ov026_020e5afc(s32 a1);
    void func_ov026_020e5458(s32 a1);
    void func_ov026_020e3774(s32 a1, s32 a2);
    s32 func_ov026_020e37c0(struct Unkov026_020e2d6cX a1);
    void func_ov026_020e38c4(s32 a1);
    void func_ov026_020e3d54();
    void func_ov026_020e3e88();
    void func_ov026_020e3ffc();
    void func_ov026_020e4104();
    void func_ov026_020e4214();
    void func_ov026_020e4424();
    void func_ov026_020e4974();
    s32 func_ov026_020e5758(s32 a1, u32 a2);
    void func_ov026_020e5b24();
    s32 func_ov026_020e59e4(s32 a1);
    s32 func_ov026_020e5a00(s32 a1);

    /* 23c8 */ CMultiPlaySealInfo mUnk_23c8;
    /* 2480 */ s32 mUnk_2480;
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 mUnk_248c[3];
    /* 2498 */ s32 mUnk_2498[8];
    /* 24b8 */ struct Unkov026_020d1e50Z mUnk_24b8;
    /* 24dc */ struct Unkov026_020d1e50Z mUnk_24dc;
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ struct Unkov026_020d4430Z mUnk_2508[8];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ s32 mUnk_258c;
    /* 2590 */ s32 mUnk_2590;
    /* 2594 */ struct Unk02018cb0Z *mUnk_2594[8];
    /* 25b4 */ struct Unk02018cb0Z *mUnk_25b4[8];
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ s32 mUnk_25e0;
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ s32 mUnk_25e8;
    /* 25ec */ s32 mUnk_25ec;
    /* 25f0 */ s32 mUnk_25f0;
    /* 25f4 */ s32 mUnk_25f4;
    /* 25f8 */ s32 mUnk_25f8;
    /* 25fc */ s32 mUnk_25fc;
    /* 2600 */ s32 mUnk_2600;
    /* 2604 */ s32 mUnk_2604;
    /* 2608 */ s32 mUnk_2608;
    /* 260c */ s32 mUnk_260c;
    /* 2610 */ s32 mUnk_2610;
    /* 2614 */ s32 mUnk_2614;
    /* 2618 */ s32 mUnk_2618;
    /* 261c */ s32 mUnk_261c;
    /* 2620 */ s32 mUnk_2620;
    /* 2624 */ s32 mUnk_2624;
    /* 2628 */ s32 mUnk_2628;
    /* 262c */ s32 mUnk_262c;
    /* 2630 */ s32 mUnk_2630;
    /* 2634 */ s32 mUnk_2634;
    /* 2638 */ s32 mUnk_2638;
    /* 263c */ s32 mUnk_263c;
    /* 2640 */ s32 mUnk_2640;
    /* 2644 */ s32 mUnk_2644;
    /* 2648 */ s32 mUnk_2648;
    /* 264c */ s32 mUnk_264c;
};

class CCommuCaptureScene : public CCaptureScene {
public:
    CCommuCaptureScene();
    virtual ~CCommuCaptureScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();
    void func_ov003_020fe888();

    /* 18 */ struct Unkov003_020feaf8Z **mUnk_18;
};

class CSkyScene : public CScene {
public:
    CSkyScene();
    void func_ov003_02100078();
    s32 func_ov003_02100174(struct Unkov003_02100174W *a1, s32 a2);
    void func_ov003_0210029c();
    virtual ~CSkyScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ struct Unkov003_02100174Z **mUnk_10;
    /* 14 */ struct Unkov003_02100078Z *mUnk_14;
};

class CFieldScene : public CScene {
public:
    CFieldScene();
    void func_ov002_020d2f70(s32 a1, s32 a2);
    s32 func_ov002_020d337c(class CFieldContext *a1, UnkStruct_020422a4 *a2);
    void func_ov002_020d3660();
    virtual ~CFieldScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    void func_ov002_020d1cec_inline(s32 a);

    /* 10 */ class CFieldState *mUnk_10;
    /* 14 */ class CFieldContext *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CCommuField : public CFieldScene {
public:
    CCommuField();
    virtual ~CCommuField();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();

    /* 1c */ CFieldPlayer *mUnk_1c;
    /* 20 */ UnkStruct_020422a4 *mUnk_20;
};

class CCommuWaitingRoom : public CCommuField {
public:
    CCommuWaitingRoom();
    void func_ov002_02114490();
    virtual ~CCommuWaitingRoom();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();
};

struct Unkov002_02117a58Y {
    /* 0 */ CActor *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 mUnk_0c;
    /* e */ u16 mUnk_0e;
};

struct Unkov002_02116418Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

class CReleaseScene : public CScene {
public:
    CReleaseScene();
    void func_ov002_0211734c();
    void func_ov002_021173e8();
    void func_ov002_021175d4();
    s32 func_ov002_02117838();
    s32 func_ov002_0211791c();
    void func_ov002_02117a58();
    void func_ov002_02117d90();
    void func_ov002_02118040();
    void func_ov002_021180a8();
    virtual ~CReleaseScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    void func_ov002_02117438(s32 a1, s32 a2, struct Unkov002_02117438V *a3);
    struct Unk02010668 *func_ov002_02117598(s32 a1, s32 a2);
    void func_ov002_02117c34(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_ov002_02117e00(s32 a1);
    s32 func_ov002_02117f20(s32 a1);

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24[8];
    /* 0044 */ s32 mUnk_44[8];
    /* 0064 */ UnkStruct_02016094 mUnk_64;
    /* 23ec */ UnkStruct_0205f6c8 mUnk_23ec;
    /* 2534 */ s32 mUnk_2534[8];
    /* 2554 */ s32 mUnk_2554[8];
    /* 2574 */ struct Unk020031ac mUnk_2574;
    /* 257c */ CActorDataManage mUnk_257c;
    /* 25b4 */ struct Unk02010668 *mUnk_25b4[13];
    /* 25e8 */ CActorManage mUnk_25e8;
    /* 25fc */ struct Unkov002_02117a58Y mUnk_25fc[28];
};

class CSkyGameScene : public CScene {
public:
    CSkyGameScene();
    void func_ov003_02117cb4();
    s32 func_ov003_02117db0(CSkyContext *a1, s32 a2);
    void func_ov003_02117ed0();
    virtual ~CSkyGameScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ CSkyState *mUnk_10;
    /* 14 */ CSkyContext *mUnk_14;
};

class CStaffrollScene : public CScene {
public:
    CStaffrollScene();
    void func_ov003_02118914();
    virtual ~CStaffrollScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    s32 func_ov003_02118a6c(CStaffrollContext *a1, s32 a2);
    void func_ov003_02118b80();

    /* 10 */ CSkyState *mUnk_10;
    /* 14 */ CStaffrollContext *mUnk_14;
};

class CStartScene : public CScene {
public:
    CStartScene();
    virtual ~CStartScene() {}
    virtual s32 func_v2();
    virtual void func_v10();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
};

class CCommuAreaChangeScene : public CScene {
public:
    CCommuAreaChangeScene();
    virtual ~CCommuAreaChangeScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    s32 func_ov005_020d0f64(s32 a1, s32 a2);
    s32 func_ov005_020d0f78(s32 a1);
    s32 func_ov005_020d0154();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct UnkStruct_0203f8b4 mUnk_24;
    /* 48 */ struct Unk020474cc mUnk_48;
    /* 84 */ u8 pad_84[0x4];
};

class CCommuErrorMessageScene : public CScene {
public:
    CCommuErrorMessageScene();
    void func_ov006_020d0448();
    virtual ~CCommuErrorMessageScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0200a910 mUnk_14;
};

class CDictionaryScene : public CScene {
public:
    CDictionaryScene();
    s32 func_ov009_020d1218();
    s32 func_ov009_020d1764();
    void func_ov009_020d19b0();
    void func_ov009_020d1d04();
    void func_ov009_020d2094();
    void func_ov009_020d219c();
    void func_ov009_020d26d0();
    virtual ~CDictionaryScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    void func_ov009_020d0c64();
    void func_ov009_020d0ca8(s32 a1);
    void func_ov009_020d0e58(s32 a1);
    void func_ov009_020d29cc(s32 a1);
    void func_ov009_020d2a44();
    void func_ov009_020d2ae8(s32 a1, s32 a2, void *a3, s32 a4, s32 a5);
    void func_ov009_020d0b1c(s32 a1, s32 a2);
    void func_ov009_020d0bdc(s32 a1, s32 a2);
    void func_ov009_020d168c();
    void func_ov009_020d1cc0();
    void func_ov009_020d1dbc();
    void func_ov009_020d2054();
    void func_ov009_020d2580();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ UnkStruct_02016094 mUnk_20;
    /* 23a8 */ s32 mUnk_23a8[16];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec[80];
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
    /* 2538 */ s32 mUnk_2538;
    /* 253c */ struct Unk0200a910 mUnk_253c;
    /* 2594 */ s32 mUnk_2594;
    /* 2598 */ s32 mUnk_2598;
    /* 259c */ s32 mUnk_259c;
    /* 25a0 */ COBJText *mUnk_25a0;
    /* 25a4 */ s32 mUnk_25a4;
};

class CSubMap002Scene : public CScene {
public:
    CSubMap002Scene();
    void func_ov012_020d0e58();
    virtual ~CSubMap002Scene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ struct Unk0201b440 mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458[7];
    /* 2474 */ UnkStruct_0206149c mUnk_2474;
    /* 2514 */ UnkStruct_020601cc mUnk_2514;
};

class CSubMap003Scene : public CScene {
public:
    CSubMap003Scene();
    void func_ov013_020d0e44();
    virtual ~CSubMap003Scene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ struct Unk0201b440 mUnk_239c;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458[7];
    /* 2474 */ UnkStruct_0206149c mUnk_2474;
    /* 2514 */ UnkStruct_020601cc mUnk_2514;
};

class CMissionScene : public CScene {
public:
    CMissionScene();
    virtual ~CMissionScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
};

class CSCustomTutoScene : public CScene {
public:
    CSCustomTutoScene();
    virtual ~CSCustomTutoScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
};

struct Unkov021_020d1eb4Z {
    /* 0 */ s32 pad_00[1];
};

class CBossProduceScene : public CScene {
public:
    CBossProduceScene();
    virtual ~CBossProduceScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ UnkStruct_02016094 mUnk_28;
    /* 23b0 */ struct Unk0200a910 mUnk_23b0;
};

class CWaterScene : public CScene {
public:
    CWaterScene();
    void func_ov023_020d0314();
    virtual ~CWaterScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    s32 func_ov023_020d0434(CWaterContext *a1, s32 a2);
    void func_ov023_020d053c();

    /* 10 */ CWaterState *mUnk_10;
    /* 14 */ CWaterContext *mUnk_14;
};

class CPlayerSelectScene : public CScene, public CActorManage {
public:
    CPlayerSelectScene();
    void func_ov024_020d1030();
    virtual ~CPlayerSelectScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    s32 func_ov024_020d0d18();
    s32 func_ov024_020d0eb8();

    /* 24 */ CActorDataManage mUnk_24;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
};

class CDoubleScreenScene : public CScene {
public:
    CDoubleScreenScene();
    void func_ov025_020d0310();
    virtual ~CDoubleScreenScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    s32 func_ov025_020d03bc(CDoubleScreenContext *a1, s32 a2);
    void func_ov025_020d03f4();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ CDoubleScreenContext *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class CMultiPlayQuestSelectLeaderScene : public CMultiPlayQuestSelectScene {
public:
    CMultiPlayQuestSelectLeaderScene();
    virtual ~CMultiPlayQuestSelectLeaderScene();
    virtual s32 func_v13();
    virtual void func_v22();
    virtual void func_v23();
    virtual s32 func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32(s32 a1, s32 a2);
    virtual void func_v33();
    virtual void func_v36();
    void func_ov026_020dc144();

    /* 2414 */ s32 *mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
};

class CMultiPlayToFieldScene : public CScene {
public:
    CMultiPlayToFieldScene() {}
    virtual ~CMultiPlayToFieldScene() {}
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ struct Unk0200a910 mUnk_10;
    /* 68 */ s32 mUnk_68;
};

class CSaveBetweenChaptersScene : public CScene {
public:
    virtual ~CSaveBetweenChaptersScene() {}
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class CDownloadMissionEndScene : public CScene {
public:
    CDownloadMissionEndScene() {}
    virtual ~CDownloadMissionEndScene() {}
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s16 mUnk_18;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b[7];
    /* 0022 */ u8 mUnk_22;
    /* 0023 */ u8 mUnk_23;
    /* 0024 */ u8 mUnk_24[0x1f4][2];
    /* 040c */ u8 mUnk_40c[0x1f][0x200];
    /* 420c */ u8 mUnk_420c[0x1f];
    /* 422b */ u8 pad_422b[0x1];
    /* 422c */ s32 mUnk_422c;
    /* 4230 */ u8 mUnk_4230;
    /* 4231 */ u8 mUnk_4231;
    /* 4232 */ u8 mUnk_4232;
    /* 4233 */ u8 pad_4233[0x1];
    /* 4234 */ s32 mUnk_4234;
    /* 4238 */ struct Unk0200a910 mUnk_4238;
};

struct Unkov002_02117a58Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern struct Unk0200ce64 data_020ab4a0;

void func_0203e6e4(s32 a0);
s32 func_0203e714(s32 a0, s32 *a1, s32 *a2, s32 a3);
void func_0203ed2c(struct Unk0200cef8 *a0);
