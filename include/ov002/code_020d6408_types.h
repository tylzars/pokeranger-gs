#pragma once

#include "unk_plain_types.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_020596a0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e8ff8.h"
#include "ov002/code_020ea39c.h"
#include "ov002/code_020eb56c.h"
#include "types.h"
#include "main/code_0203ed84.h"

class CActorEffect;
#include "ov002/field_follow_trail.h"
#include "code_02074a94.h"
#include "main/code_0200d080.h"
#include "main/code_02052d68.h"
#include "main/code_020646d4.h"
class CMapPlacementDataLayerBase;

class IDrawableListener;
Unk0203f4a8;
class CFieldContext;
class CSkyCapturePokemon;
class CCommuDataManager;
struct NNSG2dBinaryFileHeader;
class CFieldWildPokemon;
class CFieldTargetObject;

class CFieldCompanionState;
class CBinaryFileBase {
public:
    CBinaryFileBase();
    virtual ~CBinaryFileBase();
    void *SetData(void *a1, s32 a2, s32 a3);
    void Release();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct NNSG2dBinaryFileHeader *mUnk_0c;
};

class CBinaryFile : public CBinaryFileBase {
public:
    CBinaryFile();
    virtual ~CBinaryFile();
    virtual s32 OnLoad();
    void Unload();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk02022754B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class CCsv2BinData : public CBinaryFile {
public:
    CCsv2BinData() : mUnk_18(0) {}
    s32 func_0202272c();
    s32 func_02022740();
    void *func_02022754(s32 a1);
    virtual s32 OnLoad();

    /* 18 */ struct Unk02022754B *mUnk_18;
};

class CScriptData : public CBinaryFile {
public:
    CScriptData();
    virtual ~CScriptData();
    virtual s32 OnLoad();
    ScriptBlock *GetScriptBlock();
};

struct ActorDataRequest;
struct ActorData;
class CActorDataManage {
public:
    CActorDataManage() : mActorData(0), mDataCount(0), mRequests(0), mState(0), mPendingFreeData(0) {}
    virtual ~CActorDataManage();
    void Init(s32 a1);
    BOOL DoesDataMatch(struct ActorData *a1, s32 a2, s32 a3, s32 a4);
    void DeleteData(struct ActorData *a1);
    void DeleteAllData();
    void CancelRequests();
    BOOL UpdateRequests();
    void Release();
    struct ActorData *CreateData(CBinaryFile *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    struct ActorData *FindData(s32 a1, s32 a2, s32 a3);
    struct ActorData *FindOrLoadData(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    BOOL func_ov002_02115438_inline() {
        return mRequestCount != 0 || mPendingFreeData != 0;
    }

    /* 04 */ struct ActorData **mActorData;
    /* 08 */ u32 mDataCount;
    /* 0c */ struct ActorDataRequest *mRequests;
    /* 10 */ s32 mRequestIndex;
    /* 14 */ s32 mRequestCount;
    /* 18 */ s32 mState;
    /* 1c */ CBinaryFile mFile;
    /* 34 */ struct ActorData *mPendingFreeData;
};

class CFieldStationedActorDataManage : public CActorDataManage {
public:
    virtual ~CFieldStationedActorDataManage();
    void func_ov002_020dad98(s32 a1);

    /* 38 */ ActorData *mUnk_38;
};

struct TexVramManagerWork;
struct UnkStruct_020f8854;
struct ActorData;

struct LoadedMessageFile;
class CTextureVramBlock;
class CFieldPartyNpc;
struct Unk020d4140B;

class CFieldPlayer : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::func_v5;
    CFieldPlayer();
    s32 func_ov002_021005e0();
    void func_ov002_0210069c();
    s32 func_ov002_02100c18();
    void func_ov002_0210026c(struct UnkStruct_020f8854 *a1, struct Unk020031ac *a2, s32 a3, s32 a4, s32 a5);
    s32 func_ov002_02100c6c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
    void func_ov002_0210107c();
    void func_ov002_021010e4();
    void func_ov002_02100188(s32 a1);
    virtual s32 func_v24();
    virtual void func_v2(s32 a1);
    virtual s32 func_v25();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v34(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
    virtual void func_v35();
    virtual void func_v36();
    void func_ov002_02100c50();
    s32 func_ov002_02101068();
    void func_ov002_021012a4(s32 a1);
    void func_ov002_0210026c_set(s32 a1, s32 a2);

    void set_848_inline(s32 a0) {
        mUnk_848 = a0;
    }
    void set_870_inline(s32 a0) {
        mUnk_870 = a0;
    }
    void set_874_inline(s32 a0) {
        mUnk_874 = a0;
    }
    void set_878_inline(s32 a0) {
        mUnk_878 = a0;
    }
    s32 get_874_inline() {
        return mUnk_874;
    }
    s32 get_878_inline() {
        return mUnk_878;
    }

    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ CFieldTouchable mUnk_808;
    /* 81c */ struct ActorData *mUnk_81c;
    /* 820 */ struct ActorData *mUnk_820;
    /* 824 */ struct ActorData *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ struct Unk020031ac mUnk_834;
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x3];
    /* 840 */ s32 mUnk_840;
    /* 844 */ u16 mUnk_844;
    /* 846 */ u8 pad_846[0x2];
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
    /* 888 */ CTextureVramBlock *mUnk_888;
    /* 88c */ CTextureVramBlock *mUnk_88c;
};

class CFieldNpc : public CFieldActor, public IFieldTouchInputListener {
public:
    using CFieldActor::func_v5;
    void func_ov002_02106158(s32 a1, s32 a2, s16 a3, s16 a4);
    CFieldNpc();
    s32 func_ov002_021063d8(CFieldContext *a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v2(s32 a1);
    virtual void func_v4();
    virtual void Enable();
    virtual void Disable();
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual ~CFieldNpc() {}

    /* 7f4 */ struct Unk020031ac mUnk_7f4;
    /* 7fc */ s16 mUnk_7fc;
    /* 7fe */ s16 mUnk_7fe;
    /* 800 */ s16 mUnk_800;
    /* 802 */ s16 mUnk_802;
    /* 804 */ s32 mUnk_804;
    /* 808 */ CFieldTouchable mUnk_808;
    /* 81c */ Unkov002_020f83c4D mUnk_81c;
    /* 83c */ u16 mUnk_83c;
    /* 83e */ u8 pad_83e[0x2];
    /* 840 */ ScriptRunner mUnk_840;
    /* 864 */ u8 mUnk_864[0x80];
};

class CFieldPartyNpc : public CFieldNpc {
public:
    CFieldPartyNpc();
    virtual ~CFieldPartyNpc() {}
    virtual void func_v2(s32 a1);
    virtual void func_v4();
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);

    /* 8e4 */ char mUnk_8e4[0x20];
    /* 904 */ CFieldFollowTrail mUnk_904;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
};

class CFieldPlayerGauge : public CPlayerGauge, public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CFieldPlayerGauge();
    virtual void func_v0(s32 a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v1(CFieldContext *a1, u16 a2);
    virtual u16 func_v2(CFieldContext *a1, u16 a2);
    virtual u16 func_v3(CFieldContext *a1, u16 a2);
    virtual u16 func_v4(CFieldContext *a1, u16 a2);

    /* 2dcc */ CFieldTouchable mUnk_2dcc;
    /* 2de0 */ CFieldButtonable mUnk_2de0;
};

struct PokemonScriptSlot;

struct CFieldPokemonScriptManage {
    CFieldPokemonScriptManage();
    virtual ~CFieldPokemonScriptManage();
    void func_ov002_020ffb2c();
    s32 func_ov002_020ffbe0();
    s32 func_ov002_020ffc84(s32 a1, s32 a2);
    struct ScriptBlock *func_ov002_020ffd3c(s32 a1);

    /* 04 */ struct PokemonScriptSlot *mUnk_04;
};

struct Unkov002_020fe7dcC {
    /* 0 */ s32 mUnk_00[0xa];
};

struct Unk0200bb78;
class CFieldPokemon : public CFieldActor, public IFieldTouchInputListener {
public:
    s32 func_ov002_020fa070(s32 a1);
    void func_ov002_020fa0f4(s32 a1);
    CFieldPokemon();
    virtual ~CFieldPokemon() {}
    void func_ov002_020f99b4();
    s32 func_ov002_020f9ff8();
    void func_ov002_020fa138(s32 a1);
    void func_ov002_020fa14c(s32 a1);
    void func_ov002_020fa160(s32 a1);
    void func_ov002_020fa338(s32 a1);
    void func_ov002_020fa5ac(s32 a1);
    void func_ov002_020fa76c(s32 a1);
    s32 func_ov002_020feddc(Unk020031ac pos, s32 angle, s32 range, u32 spread, Unk020031ac *center, s32 radius);
    s32 func_ov002_020ff014(s32 a1, s32 a2, Unk020031ac *a3, s32 a4);
    void func_ov002_020ff078(s32 a1, s32 a2, struct Unk020031ac *a3, s32 a4);
    virtual void func_v2(s32 a1);
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void SetPositionAndHeight(s32 a1, s32 a2, s32 a3);
    virtual void SetPositionXY(s32 a1, s32 a2);
    virtual void SetPosition(struct Unk020031ac *a1);
    virtual Unk020031ac *GetPosition();
    virtual s32 IsMoving();
    virtual s32 IsMoveDone();
    virtual void SaveState(struct Unk02010a20T *a1);
    virtual void RestoreState(struct Unk02010a20T *a1);
    virtual s32 func_v22(struct Unk020031ac a1);
    virtual void func_v23();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v0(CFieldActor *a1, s32 a2);
    virtual void func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, struct ActorData *a6, s32 a7);
    virtual void func_v35(s32 a1);
    virtual void func_v36(s32 a1);
    virtual void func_v37(struct Unk020031ac *a1, s32 a2);
    virtual s32 func_v38();
    virtual void func_v39();
    void func_ov002_020f9d0c(s32 b, s32 c, s32 d, s32 e);
    void func_ov002_020fa110();
    s32 func_ov002_020f9f84();
    void func_ov002_020fb074();

    /* 07f4 */ struct Unk020031ac mUnk_7f4;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ s32 mUnk_800;
    /* 0804 */ class CFieldPokemonState *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ struct UnkS32x4 mUnk_814;
    /* 0824 */ CFieldTouchable mUnk_824;
    /* 0838 */ struct Unk0205f25c *mUnk_838;
    /* 083c */ Unk020031ac mUnk_83c;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ Unk020031ac mUnk_84c;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ s8 mUnk_85f;
    /* 0860 */ u32 mUnk_860_0 : 1;
    /* 0860 */ u32 mUnk_860_1 : 1;
    /* 0860 */ u32 mUnk_860_2 : 1;
    /* 0860 */ u32 mUnk_860_3 : 1;
    /* 0860 */ u32 mUnk_860_4 : 28;
};

class CFieldUpper {
public:
    CFieldUpper();
    void func_ov002_02106860();
    void func_ov002_02106884();
    void func_ov002_02106b74();
    s32 func_ov002_02106ca0();
    virtual ~CFieldUpper();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5(s32 a1);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    void func_ov002_021065e8();
    void func_ov002_02106654(s32 a1);
    void func_ov002_021068a8(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_ov002_02106970(s32 a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ class CUpperScreenBase *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class CFieldColorFilter : public CDrawable {
public:
    CFieldColorFilter();
    void func_ov002_020dac24(s32 a1);
    void func_ov002_020daca0();
    virtual ~CFieldColorFilter();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

// Header of a large bitmap map: size in pixels and the format and palettes of each layer.
struct LargeBmpMapHeader {
    /* 00 */ u16 mWidth;
    /* 02 */ u16 mHeight;
    /* 04 */ u16 mBlockSize;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u8 mLayerFormats[6];
    /* 0e */ u8 mLayerPlttCounts[6];
};

// One loaded piece of a CLargeBmpMapLayerObjects layer.
struct LargeBmpMapObject {
    /* 00 */ s32 mTexAddress;
    /* 04 */ s32 mPlttIndex;
    /* 08 */ s16 mX;
    /* 0a */ s16 mY;
    /* 0c */ s16 mDrawX;
    /* 0e */ s16 mDrawY;
    /* 10 */ struct LargeBmpMapObject *mNext;
    /* 14 */ s32 mLayerIndex;
};

// Grid of 16 pixel textured quads drawn from command lists.
class CLargeBmpMapLayerPlane : public CDrawable {
public:
    CLargeBmpMapLayerPlane();
    virtual ~CLargeBmpMapLayerPlane();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void InitBuffers(s32 a1);
    void ReleaseBuffers();
    void BuildCommandLists(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void SetTilePalette(s32 a1, s32 a2, s32 a3);

    /* 0c */ u8 mSetupList[0x60];
    /* 6c */ void *mTileList;
    /* 70 */ u16 mTileListCapacity;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mSetupListSize;
    /* 78 */ s32 mTileListSize;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mPlttAddress;
    /* 84 */ struct CommandListWriter mMatrixWriter;
    /* 98 */ struct CommandListWriter mTranslateWriter;
    /* ac */ u8 pad_ac[0x8];
    /* b4 */ s32 **mTilePaletteWords;
    /* b8 */ MtxFx43 mMatrix;
    /* e8 */ u16 mViewWidth;
    /* ea */ u16 mViewHeight;
    /* ec */ u16 mTileColumns;
    /* ee */ u16 mTileRows;
};

// Layer of loose 32 pixel pieces.
class CLargeBmpMapLayerObjects : public CDrawable {
public:
    CLargeBmpMapLayerObjects();
    virtual ~CLargeBmpMapLayerObjects();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);

    void SetIsTall(s32 a1);
    void NopLargeBmpMapLayerObjects();
    void AddObject(struct LargeBmpMapObject *a1, s32 a2);

    /* 0c */ struct LargeBmpMapObject *mFirstObject;
    /* 10 */ s32 mDepth;
    /* 14 */ u16 mScreenX;
    /* 16 */ u16 mScreenY;
    /* 18 */ s32 mTexFormat;
    /* 1c */ u8 mPolygonId;
    /* 1d */ u8 mAlpha;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ s32 mPlttAddress;
    /* 24 */ u16 mViewWidth;
    /* 26 */ u16 mViewHeight;
    /* 28 */ BOOL mIsTall;
};

// Map bigger than the screen: one plane and four piece layers, streamed in 32 pixel blocks while scrolling.
struct CLargeBmpMapBase : public CDrawable {
    CLargeBmpMapBase();
    virtual ~CLargeBmpMapBase();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void LoadMap(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void LoadFile(char *a1, s32 a2);
    void LoadMapData(void *a1, s32 a2);
    void InitMap(struct LargeBmpMapHeader *a1, s32 a2);
    void ReleaseData();
    void ReleaseDataWrapper();
    void SetupLayers(s32 a1, s32 a2);
    void ScrollTo(s32 a1, s32 a2);
    void NopLargeBmpMap();
    void LoadBlock(s32 a1, s32 a2, u8 **a3, s32 a4);
    void LoadBlockColumn(s32 a1, s32 a2, s32 a3);
    void AddDrawablesAt(struct Unk020031ac *a1);
    void AddDrawables(s32 a1, s32 a2, s32 a3);
    s32 GetEntrySize(s32 a1);
    BOOL ReadEntry(s32 a1, void *a2);
    void LoadView(s32 a1, s32 a2);
    void LoadBlockRow(s32 a1, s32 a2, s32 a3);
    void ScrollToCenter(s32 a1, s32 a2, s32 a3);
    void SetSortKeys(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

    /* 000c */ CBinaryFile mPaletteFile;
    /* 0024 */ CBinaryFile mUnk_24;
    /* 003c */ struct LargeBmpMapHeader *mHeader;
    /* 0040 */ u8 **mRowBuffers;
    /* 0044 */ u8 **mColumnBuffers;
    /* 0048 */ s32 mBlockColumns;
    /* 004c */ s32 mBlockRows;
    /* 0050 */ u16 mViewWidth;
    /* 0052 */ u16 mViewHeight;
    /* 0054 */ u16 mTileColumns;
    /* 0056 */ u16 mTileRows;
    /* 0058 */ CLargeBmpMapLayerPlane mPlane;
    /* 0148 */ CLargeBmpMapLayerObjects mObjectLayers[4];
    /* 01f8 */ struct LargeBmpMapObject mObjects[0xa0];
    /* 10f8 */ u8 *mBlockBuffer;
    /* 10fc */ u32 mObjectUsedBits[5];
    /* 1110 */ s32 mWidthInTiles;
    /* 1114 */ s32 mHeightInTiles;
    /* 1118 */ s32 mWidthInBlocks;
    /* 111c */ s32 mHeightInBlocks;
    /* 1120 */ s32 mScrollX;
    /* 1124 */ s32 mScrollY;
    /* 1128 */ s32 mLoadedX;
    /* 112c */ s32 mLoadedY;
    /* 1130 */ s32 mScrollFrames;
    /* 1134 */ s32 mTileRowSize;
    /* 1138 */ s32 mMapRowSize;
    /* 113c */ s32 mViewRowSize;
    /* 1140 */ s32 mTexAddress;
    /* 1144 */ s32 mPlttAddress;
    /* 1148 */ s32 mTexSize;
    /* 114c */ s32 mPlttSize;
    /* 1150 */ s32 mDepthCount;
    /* 1154 */ s32 mEndDepth;
    /* 1158 */ s32 mTexVramKey;
    /* 115c */ s32 mPlttVramKey;
    /* 1160 */ s32 mMapLetterIndex;
    /* 1164 */ s32 mMapNumber;
    /* 1168 */ s32 mMapSubNumber;
    /* 116c */ struct AcfHeader *mArchive;
    /* 1170 */ void *mHeaderBuffer;
    /* 1174 */ BOOL mHasLoaded;
    /* 1178 */ BOOL mIsTall;
};

struct UnkStruct_020d3894 {
    void func_ov002_020d37a8();
    UnkStruct_020d3894() : mUnk_14(NULL), mUnk_38(0), mUnk_3c(0), mUnk_40(0, 0), mUnk_48(0x100000) {}
    void func_ov002_020d3800(const struct Unk020031ac &a1, s32 a2);
    void func_ov002_020d3894(s32 a1);
    void func_ov002_020d3a54(struct Unk020031ac a1);
    void func_ov002_020d3bb0(const struct Unk020031ac &a1, s32 a2);
    void func_ov002_020d3bc8();
    void func_ov002_020d3be8(s32 a1, s32 a2, s32 a3);

    /* 00 */ Camera mUnk_00;
    /* 14 */ CActor *mUnk_14;
    /* 18 */ struct Unk020031ac mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk020031acB mUnk_40;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct UnkS32x4 mUnk_4c;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ struct Unk020031ac mUnk_70;
};

struct UnkStruct_020ea1a0 {
    UnkStruct_020ea1a0();
    ~UnkStruct_020ea1a0();
    void func_ov002_020ea380(class CFieldPokemon *a1);
    void func_ov002_020ea39c(class CFieldPokemon *a1);
    void func_ov002_020ea54c(class CFieldPokemon *a1);
    CFieldCompanionState *func_ov002_020ea6c4();
    void func_ov002_020ea29c(CFieldPlayer *a1, CFieldCompanionState *a2);
    void func_ov002_020ea354();
    void func_ov002_020ea670();
    s32 func_ov002_020ea714(CFieldCompanionState *a1);

    /* 000 */ CActor *mUnk_00;
    /* 004 */ class CFieldPokemon *mUnk_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ CFieldCompanionState mUnk_34[8];
    /* 9d4 */ CFieldCompanionState *mUnk_9d4;
    /* 9d8 */ CFieldPartnerPokemonState mUnk_9d8;
};

struct UnkStruct_0203f8b4 {
    UnkStruct_0203f8b4();
    ~UnkStruct_0203f8b4();
    s32 func_0203f8b4(s32 a1);
    s32 func_0203f8f4();
    void func_0203fa74();
    class CMapPlacementDataLayerBase *func_0203fb18(u8 *a1);
    void *func_0203fdd8(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ class CMapPlacementDataLayerBase **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ CBinaryFile mUnk_0c;
};

struct UnkStruct_02105938 {
    UnkStruct_02105938();
    ~UnkStruct_02105938();
    void func_ov002_02105938(s32 a1);
    void func_ov002_02105978();
    s32 func_ov002_02105a28(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    s32 func_ov002_021059b4(class CFieldContext *a1, struct Unk020031ac *a2);

    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov002_02105590 *mUnk_04;
};

struct CPlayerGauge;

struct UnkStruct_02105a74 {
    s32 func_ov002_02105aac();
    s32 func_ov002_02105abc();
    s32 func_ov002_02105b14();
    s32 func_ov002_02105a74(s32 a1);
    s32 func_ov002_02105bc4();
    s32 func_ov002_02105b6c();

    /* 00 */ CScriptData mUnk_00;
    /* 18 */ class ScriptRunner mUnk_18;
    /* 3c */ u8 mUnk_3c[0x100];
};

class CActorEffectManage : public CActorManage {
public:
    CActorEffectManage();
    virtual ~CActorEffectManage();
    virtual CActor *func_v8();
    virtual CActorEffect *func_v9(s32 a1);
};

class CFieldActorEffectManage : public CActorEffectManage {
public:
    CFieldActorEffectManage();
    virtual ~CFieldActorEffectManage() {}
    virtual void func_v3(s32 a);
    virtual void ReleaseActors();
    virtual void func_v6(s32 a);
    virtual void func_v3();
    virtual CActorEffect *func_v9(s32 a);
    void func_ov002_020db248(CActorEffect *a1, s32 a2);
    void func_ov002_020db2ac(CActorEffect *a1, s32 a2);
    void func_ov002_020db310(CActorEffect *a1, s32 a2);
    void func_ov002_020db374(CActorEffect *a1, s32 a2);

    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
    /* 34 */ s32 mUnk_34;
};

struct UnkStruct_020f6224 {
    UnkStruct_020f6224() : mUnk_00(0), mUnk_04(0), mUnk_08(0), mUnk_24(NULL) {}
    ~UnkStruct_020f6224() {
        mUnk_0c.Unload();
    }
    void func_ov002_020f6248();
    s32 func_ov002_020f62f8();
    s32 func_ov002_020f6258(class CActorDataManage *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                            s32 a10);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ CBinaryFile mUnk_0c;
    /* 24 */ struct ActorData *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ class CActorDataManage *mUnk_40;
};

extern class CFieldPartyManage data_ov002_0212981c;

extern class CFieldPartyNpcManage data_ov002_02129858;

struct Unk020d4140B {
    /* 00 */ s32 mUnk_00[12];
};

struct Unk020d1cecA {
    Unk020d1cecA() {
        mUnk_00_0 = 0;
        mUnk_00_1 = 0;
        mUnk_00_2 = 0;
        mUnk_00_3 = 0;
        mUnk_00_4 = 0;
        mUnk_00_5 = 0;
        mUnk_00_6 = 0;
        mUnk_00_7 = 0;
    }

    /* 00 */ s32 mUnk_00_0 : 1;
    /* 00 */ s32 mUnk_00_1 : 1;
    /* 00 */ s32 mUnk_00_2 : 1;
    /* 00 */ s32 mUnk_00_3 : 1;
    /* 00 */ s32 mUnk_00_4 : 1;
    /* 00 */ s32 mUnk_00_5 : 1;
    /* 00 */ s32 mUnk_00_6 : 1;
    /* 00 */ s32 mUnk_00_7 : 1;
    /* 00 */ u32 mUnk_00_8 : 24;
};

struct Unkov002_020d3fe4E {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u32 mUnk_04_0 : 1;
    /* 4 */ u32 mUnk_04_1 : 1;
};

class CFieldContext {
public:
    CFieldContext();
    void func_ov002_020d6408(Unk0203f4a8 *a, s32 b, s32 c);
    void func_ov002_020d8794(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov002_020d87d4();
    void func_ov002_020d8830(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov002_020d8870();
    s32 func_ov002_020d8a9c(struct Unk020031ac *a1, s32 a2, s32 a3, s32 a4);
    inline virtual ~CFieldContext();
    virtual void func_v2(Unk0203f4a8 *a);
    virtual void func_v3();
    virtual void func_v4(s32 a, CCommuDataManager *b);
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7(s32 a, s32 b, class CCommuDataManager *c);
    virtual void func_v8(s32 a, s32 b, s32 c, u16 d, s32 e);
    virtual void func_v9(Unk0203f4a8 *a);
    virtual void func_v10();
    virtual CFieldPlayer *func_v11(s32 a);
    virtual class CActor *func_v12(s32 a);
    virtual struct UnkStruct_020ea1a0 *func_v13(s32 a) {
        return &mUnk_130;
    }
    virtual void *func_v14(s32 a);
    virtual CFieldWildPokemon *func_v15();
    virtual s32 func_v16();
    virtual void func_v17();
    virtual s32 func_v18();
    virtual s32 func_v19();
    virtual s32 func_v20();
    virtual s32 func_v21(s32 a);
    virtual s32 func_v22(s32 a);
    virtual s32 func_v23(s32 a);
    virtual s32 func_v24(s32 a);
    virtual void func_v25(s32 a, s32 b);
    virtual void func_v26(s32 a, s32 b);
    virtual void func_v27(s32 a);
    virtual void func_v28();
    virtual s32 func_v29();
    virtual s32 func_v30();
    virtual Unk0203f4a8 *func_v31();
    virtual class CActor *func_v32(s32 a);
    virtual s32 func_v33();
    virtual CFieldWildPokemon *func_v34();
    virtual void func_v35(s32 a);

    void func_ov002_020da31c();
    void func_ov002_020d3f9c();
    void func_ov002_020d4ae8(struct Unk020d4140B *info);
    void func_ov002_020d5920(s32 a1);
    void func_ov002_020d8698(s32 a);
    s32 func_ov002_020da370(CActor *a1);
    CTextureVramBlock *func_ov002_020da3d8();
    CTextureVramBlock *func_ov002_020da3f0();
    void func_ov002_020d9f5c(BOOL a);
    void func_ov002_020d4f3c();
    void func_ov002_020d8cf8(s32 a, s32 b);
    s32 func_ov002_020da124();
    s32 func_ov002_020da130(s32 a);
    s32 func_ov002_020da150(s32 a1);
    s32 func_ov002_020da180(s32 a);
    CFieldActor *func_ov002_020da1b0(s32 a);
    s32 func_ov002_020d94d0();
    CTextureVramBlock *func_ov002_020da3e4();
    CTextureVramBlock *func_ov002_020da418(s32 a);
    s32 func_ov002_020da178();
    CFieldPokemon *func_ov002_020da190(s32 a);
    s32 func_ov002_020da32c();
    CTextureVramBlock *func_ov002_020da3fc(s32 a);
    void func_ov002_020da68c();

    void func_ov002_020dfacc_inline(s32 a, s32 b) {
        mUnk_1f18 = a;
        mUnk_1f1c = b;
    }

    void func_ov002_020d8b24(s32 a1, s32 a2);
    s32 func_ov002_020d8b50();
    s32 func_ov002_020d8b70();
    void func_ov002_020f09e0_inline(u16 a, s16 b, s16 c, s16 d, u16 e) {
        mUnk_1f68 = a;
        mUnk_1f6a = b;
        mUnk_1f6c = c;
        mUnk_1f6e = d;
        mUnk_1f70 = e;
    }
    void func_ov002_020d7fd4();
    s32 func_ov002_020da0e0();
    s32 func_ov002_020da304();
    void func_ov002_0210dc4c(CCommuDataManager *a1);
    void func_ov002_020da430();
    void func_ov002_020d832c(s32 a1);
    void func_ov002_020d8bd0();
    s32 func_ov002_020d9ef4();
    void func_ov002_020da5d4();
    void func_ov002_020d5170(s32 a1);
    void func_ov002_020d7ed8(s32 a1);
    void func_ov002_020d5d8c(class CFieldPokemon *a1);
    s8 *func_ov002_020d85b0();
    void func_ov002_020d85bc();
    void func_ov002_020d85e8(s32 a);
    s32 func_ov002_020d8568(const char *a, BOOL b, s32 c);
    void func_ov002_020d8744();
    void func_ov002_020d5b44();
    s32 func_ov002_020d9e58(struct Unk020031ac a1);
    void func_ov002_020da1d0();
    void func_ov002_020da258();

    /* 0004 */ Unk0203f4a8 mUnk_04;
    /* 00b0 */ struct UnkStruct_020d3894 mUnk_b0;
    /* 0128 */ CFieldPlayer *mUnk_128;
    /* 012c */ CFieldPokemon *mUnk_12c;
    /* 0130 */ struct UnkStruct_020ea1a0 mUnk_130;
    /* 0c50 */ struct CLargeBmpMapBase mUnk_c50;
    /* 1dcc */ CFieldColorFilter mUnk_1dcc;
    /* 1df4 */ struct UnkStruct_020f8854 *mUnk_1df4;
    /* 1df8 */ class IFieldSystemEventListener *mUnk_1df8;
    /* 1dfc */ struct CActorDataManage mUnk_1dfc;
    /* 1e34 */ struct CActorDataManage mUnk_1e34;
    /* 1e6c */ struct CActorDataManage mUnk_1e6c;
    /* 1ea4 */ struct CActorDataManage mUnk_1ea4;
    /* 1edc */ struct CActorDataManage mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ CFieldPokemon *mUnk_1f20;
    /* 1f24 */ s32 mUnk_1f24;
    /* 1f28 */ class CFieldPokemon *mUnk_1f28;
    /* 1f2c */ s32 mUnk_1f2c;
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ s32 mUnk_1f34;
    /* 1f38 */ class CFieldWildPokemonManage *mUnk_1f38;
    /* 1f3c */ CFieldTargetObjectManage *mUnk_1f3c;
    /* 1f40 */ class CActorManage *mUnk_1f40;
    /* 1f44 */ struct CFieldActorManage *mUnk_1f44;
    /* 1f48 */ CFieldUpper *mUnk_1f48;
    /* 1f4c */ CBinaryFile mUnk_1f4c;
    /* 1f64 */ s32 mUnk_1f64;
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ s16 mUnk_1f6a;
    /* 1f6c */ s16 mUnk_1f6c;
    /* 1f6e */ s16 mUnk_1f6e;
    /* 1f70 */ u16 mUnk_1f70;
    /* 1f72 */ u8 pad_1f72[0x2];
    /* 1f74 */ struct UnkStruct_0203f8b4 mUnk_1f74;
    /* 1f98 */ struct UnkStruct_02105938 mUnk_1f98;
    /* 1fa0 */ CScriptData mUnk_1fa0;
    /* 1fb8 */ CScriptData mUnk_1fb8;
    /* 1fd0 */ CScriptData mUnk_1fd0;
    /* 1fe8 */ CScriptData mUnk_1fe8;
    /* 2000 */ CScriptData mUnk_2000;
    /* 2018 */ CScriptData mUnk_2018;
    /* 2030 */ CScriptData mUnk_2030;
    /* 2048 */ struct UnkStruct_02105a74 mUnk_2048;
    /* 2184 */ struct CPlayerGauge *mUnk_2184;
    /* 2188 */ s32 mUnk_2188;
    /* 218c */ s8 mUnk_218c[0x20];
    /* 21ac */ s32 mUnk_21ac;
    /* 21b0 */ s32 mUnk_21b0;
    /* 21b4 */ s32 mUnk_21b4;
    /* 21b8 */ s32 mUnk_21b8;
    /* 21bc */ s32 mUnk_21bc;
    /* 21c0 */ s32 mUnk_21c0;
    /* 21c4 */ s32 mUnk_21c4;
    /* 21c8 */ s32 mUnk_21c8;
    /* 21cc */ s32 mUnk_21cc;
    /* 21d0 */ s32 mUnk_21d0;
    /* 21d4 */ s32 mUnk_21d4;
    /* 21d8 */ s32 mUnk_21d8;
    /* 21dc */ u8 pad_21dc[0x4];
    /* 21e0 */ struct UnkStruct_020f6224 mUnk_21e0;
    /* 2224 */ struct Unkov002_020d3fe4E mUnk_2224[8];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ struct Unkov002_020d3fe4E mUnk_2268[8];
    /* 22a8 */ s32 mUnk_22a8;
    /* 22ac */ s32 mUnk_22ac;
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u16 mUnk_22ba;
    /* 22bc */ struct CFieldPokemonScriptManage mUnk_22bc;
    /* 22c4 */ CActorDataManage mUnk_22c4;
    /* 22fc */ CFieldActorEffectManage mUnk_22fc;
    /* 2334 */ struct Unk020d1cecA mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ CFieldPokemon *mUnk_2344;
    /* 2348 */ void *mUnk_2348;
    /* 234c */ CFieldPokemon *mUnk_234c;
    /* 2350 */ CFieldPartyNpc *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ CTextureVramBlock *mUnk_235c;
    /* 2360 */ CTextureVramBlock *mUnk_2360;
    /* 2364 */ CTextureVramBlock *mUnk_2364;
    /* 2368 */ CTextureVramBlock *mUnk_2368;
    /* 236c */ CTextureVramBlock **mUnk_236c;
    /* 2370 */ struct Unk0200bb78 **mUnk_2370;
    /* 2374 */ struct Unk0200bb78 **mUnk_2374;
    /* 2378 */ struct LoadedMessageFile *mUnk_2378;
};

inline CFieldContext::CFieldContext()
    : mUnk_128(0), mUnk_1df4(0), mUnk_1df8(0), mUnk_1f14(0), mUnk_1f18(0), mUnk_1f20(0), mUnk_1f24(-1), mUnk_1f2c(-1),
      mUnk_1f38(0), mUnk_1f3c(0), mUnk_1f40(0), mUnk_1f44(0), mUnk_2184(0), mUnk_2188(-1), mUnk_21bc(1), mUnk_2264(0),
      mUnk_22a8(0), mUnk_2338(0), mUnk_233c(0), mUnk_2340(0), mUnk_2344(0), mUnk_2370(0), mUnk_2374(0) {
    for (s32 i = 0; i < 32; i++) {
        mUnk_218c[i] = 0;
    }
}

struct Unk020f88acC;

struct UnkS32x4;
struct Unk020031ac;
class UnkStruct_020f80d0 {
public:
    UnkStruct_020f80d0();
    s32 func_ov002_020f80d0(struct UnkS32x4 *a1, s32 a2, s32 a3, struct Unk020031ac *a4, struct UnkS32x4 *a5, s32 *a6);
    void func_ov002_020f8558();
    void func_ov002_020f80bc(struct Unkov002_020f83c4D *a1);
    s32 func_ov002_020f83c4(struct Unk020031ac *a1, s32 a2, struct Unk020031ac *a3);

    /* 0 */ struct Unkov002_020f83c4D *mUnk_00;
};
