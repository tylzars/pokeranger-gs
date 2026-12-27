#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;
Unk0203f4a8;
class CCommuDataManager;
class CFieldContext;
class CFieldWildPokemon;
struct Unkov002_02105590;

extern u32 (*NNS_GfdDefaultFuncAllocPlttVram)(s32 szByte, s32 is4pltt, s32 opt);

#include "main/code_02012314.h"

struct CLargeBmpMapBase;
struct Unk01ff8050B;
struct LargeBmpMapObject;
struct CLargeBmpMapBase;
class CFieldContext;

#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "code_02079c48.h"

struct Unk01ff8050B;
struct AcfHeader;
struct Unk02057ec8D;
class COBJText;
class CTextBase;
Mover;
struct LargeBmpMapObject;
struct Unk020a1e78;
struct Unkov003_021159bcA;
struct Unk02057ec8E;
struct Unkov009_020d2ae8;
struct Unkov009_020d2ae8B;
struct Unkov009_020d2ae8C;
struct Unkov009_020d2ae8D;

class CMenuComponent;

// CMenuComponent mKind: button
#define MENU_KIND_BUTTON 1
// CMenuComponent mKind: label
#define MENU_KIND_LABEL 2
// CMenuComponent mKind: extra OBJ
#define MENU_KIND_EXT_OBJ 3
// CMenuLabel mTextKind: text on a BG
#define MENU_TEXT_BG 0
// CMenuLabel mTextKind: text made of OBJs
#define MENU_TEXT_OBJ 1
// MenuManager mObjSlotStatuses: slot free
#define MENU_OBJ_SLOT_EMPTY 0
// MenuManager mObjSlotStatuses: files loading
#define MENU_OBJ_SLOT_LOADING 1
// MenuManager mObjSlotStatuses: files in VRAM
#define MENU_OBJ_SLOT_LOADED 2
// CMenu mLoadState: waits for the menu file
#define MENU_FILE_WAIT 0
// CMenu mLoadState: loads the first chunk
#define MENU_FILE_FIRST_CHUNK 1
// CMenu mLoadState: waits for the OBJ files
#define MENU_FILE_WAIT_OBJ 2
// CMenu mLoadState: loads the next chunk
#define MENU_FILE_NEXT_CHUNK 3
// CMenu mLoadState: waits for the BG files
#define MENU_FILE_WAIT_BG 4
// CMenu mLoadState: loaded
#define MENU_FILE_DONE 5
// first word of a menu data file with no chunks to load
#define MENU_TAG_TADM 0x4d444154
// menu file chunk tags: OBJ file sets
#define MENU_TAG_NCER 0x5245434e
// menu file chunk tags: components
#define MENU_TAG_COMP 0x504d4f43
// menu file chunk tags: BG files
#define MENU_TAG_NSCR 0x5243534e
// menu file chunk tags: screen copies
#define MENU_TAG_SCPY 0x59504353
// MenuManager mLoadState: waits for the menu
#define MENU_LOAD_WAIT_MENU 0
// MenuManager mLoadState: waits for the OBJ text palettes
#define MENU_LOAD_WAIT_OBJ_PALETTES 1
// MenuManager mLoadState: waits for the BG text palettes
#define MENU_LOAD_WAIT_BG_PALETTES 2
// MenuManager mLoadState: loaded
#define MENU_LOAD_DONE 3
// MenuManager mTextPaletteState: first row loading
#define MENU_PALETTE_FIRST_ROW 0
// MenuManager mTextPaletteState: second row loading
#define MENU_PALETTE_SECOND_ROW 1
// MenuManager mTextPaletteState: done
#define MENU_PALETTE_DONE 2
class CMenu {
public:
    CMenu();
    ~CMenu();
    void InitComponents(u32 a1);
    void CreateBgFileSet();
    void Release();
    void Update(s32 a1);
    void AdvanceMoves();
    void Draw();
    void ArrangeText();
    void StartLoad(s32 a1);
    BOOL AdvanceLoad();
    void LoadChunk(u32 a1, void *a2);
    void LoadObjFilesChunk(struct Unk0201a190W *a1);
    BOOL AdvanceObjLoads();
    void LoadComponentChunk(void *a1);
    void LoadBgFilesChunk(u16 *a1);
    void LoadScreenCopyChunk(struct Unk0201a4d0 *a1);
    BOOL AddComponent(CMenuComponent *a1);
    CMenuComponent *CreateComponent(s32 a1, s32 a2);
    CMenuComponent *FindComponent(s32 a1);
    s32 GetComponentId(u32 a1);
    class CMenuLabel *FindLabel(s32 a1);
    void QueueScreenCopy(s32 a1);

    /* 00 */ CBinaryFile mFile;
    /* 18 */ s32 mLoadState;
    /* 1c */ struct Unk02019f44B *mChunk;
    /* 20 */ s32 mChunkTag;
    /* 24 */ u32 mChunkCount;
    /* 28 */ s32 mMenuIndex;
    /* 2c */ s32 mScreen;
    /* 30 */ s32 mBgLabelCount;
    /* 34 */ s32 mObjLabelCount;
    /* 38 */ class MenuManager *mManager;
    /* 3c */ struct ObjFiles *mObjFiles[8];
    /* 5c */ u32 mComponentCount;
    /* 60 */ CMenuComponent **mComponents;
    /* 64 */ struct UnkStruct_0201b0f0 *mBgFileSet;
    /* 68 */ struct Unk0201b440 *mScreenCopies;
};

class CMenuComponent {
public:
    CMenuComponent();
    virtual ~CMenuComponent();
    virtual void Update(s32 a1);
    virtual void AdvanceMove();
    virtual void Draw();
    virtual void func_v5();
    virtual void ArrangeText();
    virtual s32 Contains(struct Unk020031ac *a1);
    virtual void OnHit(s32 a1, s32 a2) = 0;

    /* 04 */ s32 mVisible;
    /* 08 */ s32 mId;
    /* 0c */ s32 mKind;
    /* 10 */ s32 mDrawLayer;
    /* 14 */ s32 mX;
    /* 18 */ s32 mY;
    /* 1c */ s32 mWidth;
    /* 20 */ s32 mHeight;
    /* 24 */ s32 mHomeX;
    /* 28 */ s32 mHomeY;
    /* 2c */ CMenu *mMenu;
    /* 30 */ class MenuManager *mManager;
};

class CMenuButton : public CMenuComponent {
public:
    CMenuButton();
    virtual ~CMenuButton();
    void InitCell(s32 a1, s32 a2);
    void SetAnimation(s32 a1);
    void SetTouchableAndDrawLayer(s32 a1, s32 a2);
    void SetScale(s32 a1, s32 a2);
    void func_0201a9a8();
    void func_0201a9b4();
    void StartMove(s32 a1, s32 a2, s32 a3);
    virtual void Update(s32 a1);
    virtual void AdvanceMove();
    virtual void Draw();
    virtual void OnHit(s32 a1, s32 a2);

    /* 34 */ struct CG2DCell mCell;
    /* bc */ s32 mTouchable;
    /* c0 */ BOOL mIsMoving;
    /* c4 */ s32 mTargetX;
    /* c8 */ s32 mTargetY;
    /* cc */ s32 mMoveX;
    /* d0 */ s32 mMoveY;
    /* d4 */ s32 mMoveXPerFrame;
    /* d8 */ s32 mMoveYPerFrame;
    /* dc */ s32 mMoveTimer;
    /* e0 */ s32 mMoveDelayTimer;
};

class CMenuLabel : public CMenuComponent {
public:
    CMenuLabel();
    virtual ~CMenuLabel();
    void InitTextBox(s32 a1, s32 a2, s32 a3, s32 a4);
    void PrintText(const void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void PrintChar(const void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    u8 *GetChar(const void *a1, s32 a2);
    void ClearBox(s32 a1);
    void ClearBoxArea(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    CMenuLabel *SetTextKind(s32 a1);
    void SetInsertId(s32 a1, s32 a2);
    void StartMove(class COBJText *a1, s32 a2, s32 a3, s32 a4);
    virtual void Update(s32 a1);
    virtual void AdvanceMove();
    virtual void Draw();
    virtual void ArrangeText();
    virtual void OnHit(s32 a1, s32 a2);

    /* 34 */ class CTextBase *mText;
    /* 38 */ s32 mBoxIndex;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mTextKind;
    /* 44 */ COBJText *mObjText;
    /* 48 */ BOOL mIsMoving;
    /* 4c */ s32 mTargetX;
    /* 50 */ s32 mTargetY;
    /* 54 */ s32 mMoveX;
    /* 58 */ s32 mMoveY;
    /* 5c */ s32 mMoveXPerFrame;
    /* 60 */ s32 mMoveYPerFrame;
    /* 64 */ s32 mMoveTimer;
    /* 68 */ s32 mMoveDelayTimer;
};

class CMenuExtObj : public CMenuComponent {
public:
    CMenuExtObj();
    virtual ~CMenuExtObj();
    void SetCellAnimation(struct ObjFiles *a1, s32 a2);
    void SetDrawLayer(s32 a1);
    void SetScale(s32 a1, s32 a2);
    void func_0201b048();
    void func_0201b054();
    void StartMove(s32 a1, s32 a2, s32 a3);
    virtual void Update(s32 a1);
    virtual void AdvanceMove();
    virtual void Draw();
    virtual void OnHit(s32 a1, s32 a2);

    /* 34 */ struct CG2DCell mCell;
    /* bc */ BOOL mIsMoving;
    /* c0 */ s32 mTargetX;
    /* c4 */ s32 mTargetY;
    /* c8 */ s32 mMoveX;
    /* cc */ s32 mMoveY;
    /* d0 */ s32 mMoveXPerFrame;
    /* d4 */ s32 mMoveYPerFrame;
    /* d8 */ s32 mMoveTimer;
    /* dc */ s32 mMoveDelayTimer;
};

struct Unkov003_021159bcA : public Unk02057ec8D {
    /* 1d4 */ struct Unk02057ec8D mUnk_1d4;
};

struct Unkov009_020d2ae8C {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
};

struct Unkov009_020d2ae8 {
    /* 0 */ struct Unkov009_020d2ae8C mUnk_00[1];
};

struct Unkov009_020d2ae8D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x1c];
};

struct Unkov009_020d2ae8B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unkov009_020d2ae8D mUnk_0c[1];
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

class CMenuComponent *CreateMenuButton(void);
class CMenuComponent *CreateMenuLabel(void);
class CMenuComponent *CreateMenuExtObj(void);

struct LargeBmpMapView {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ fx32 mSin;
    /* 0c */ fx32 mCos;
    /* 10 */ u16 mIsRotated;
};

struct Unk0201b7f8Y;
struct UnkS32x4;
class COBJText;
class CBGText;
struct ObjFiles;
void *operator new(unsigned long a);
void operator delete(void *a) throw();

struct BgScroll {
    /* 00 */ BOOL mIsScrolling;
    /* 04 */ s32 mTargetX;
    /* 08 */ s32 mTargetY;
    /* 0c */ s32 mScrollX;
    /* 10 */ s32 mScrollY;
    /* 14 */ s32 mScrollXPerFrame;
    /* 18 */ s32 mScrollYPerFrame;
    /* 1c */ s32 mTimer;
    /* 20 */ s32 mDelayTimer;
};

struct MenuScreenData {
    MenuScreenData();
    ~MenuScreenData();

    /* 0000 */ class COBJText *mObjText;
    /* 0004 */ class CBGText *mBgText;
    /* 0008 */ struct ObjFiles mMenuObjFiles[8];
    /* 03c8 */ s32 mNextCharOffset;
    /* 03cc */ s32 mObjTextOffset;
    /* 03d0 */ s32 mBgTextOffset;
    /* 03d4 */ s32 mNextPaletteOffset;
    /* 03d8 */ struct ObjFiles mObjFiles[24];
    /* 0f18 */ s32 mObjFilesCharOffsets[24];
    /* 0f78 */ s32 mObjFilesPaletteOffsets[24];
    /* 0fd8 */ s32 mMenuCount;
    /* 0fdc */ class CMenu **mMenus;
    /* 0fe0 */ class CMenu *mCurrentMenu;
    /* 0fe4 */ struct BgScroll mBgScrolls[4];
};

class MenuManager {
public:
    MenuManager();
    ~MenuManager();
    void Init(u32 a1, s32 a2);
    void InitLabelTextBox(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void PrintLabelText(s32 a1, s32 a2, const void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    void SetLabelInsertId(s32 a1, s32 a2, s32 a3, s32 a4);
    void ClearLabel(s32 a1, s32 a2, s32 a3);
    void QueueScreenCopy(s32 a1, s32 a2);
    s32 GetPressedButtonId(s32 a1);
    void SetButtonAnimation(s32 a1, s32 a2, s32 a3);
    void SetButtonVisible(s32 a1, s32 a2, s32 a3);
    void SetButtonPriority(s32 a1, s32 a2, s32 a3);
    void SetButtonSize(s32 a1, s32 a2, s32 a3, s32 a4);
    void SetExtObjAnimation(s32 a1, s32 a2, void *a3, s32 a4);
    void SetExtObjVisible(s32 a1, s32 a2, s32 a3);
    void SetComponentPosition(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 GetComponentX(s32 a1, s32 a2);
    s32 GetComponentY(s32 a1, s32 a2);
    void ResetComponentPosition(s32 a1, s32 a2);
    void StartComponentMove(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    BOOL IsScreenMoving(s32 a1);
    void CreateScrollList(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
                          s32 a12);
    void ResetScrollList(s32 a1);
    void SetScrollButtonAnimations(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void SetScrollListEnabled(s32 a1);
    s32 GetScrollSelectedIndex();
    s32 TakeScrollCopyIndex();
    void SetListScrollAndRow(s32 a1, s32 a2);
    s32 GetListScroll();
    s32 GetListRow();
    void Update(s32 a1);
    void StartLoadMenu(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    BOOL AdvanceMenuLoad();
    struct ObjFiles *LoadObjFiles(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    BOOL AdvanceObjLoads();
    void ReloadObjFiles(s32 a1, ObjFiles *a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

    void CreateObjText(s32 a1, s32 a2, s32 a3);
    void CreateBgText(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    void CreateMenuObjText(s32 a1, s32 a2);
    void CreateMenuBgText(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void UploadObjTextPalettes(s32 a1);
    BOOL AdvanceObjTextPalettes();
    void UploadBgTextPalettes(s32 a1);
    BOOL AdvanceBgTextPalettes();
    void PrintLabelChar(s32 a1, s32 a2, const void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    u8 *GetLabelChar(s32 a1, s32 a2, const void *a3, s32 a4);
    void ClearLabelArea(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    s32 GetRepeatedButtonId();
    s32 FindButtonIdAt(class Unk020031ac *a1, s32 a2);
    void SetButtonPosition(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 GetButtonX(s32 a1, s32 a2);
    s32 GetButtonY(s32 a1, s32 a2);
    void SetButtonsAndExtObjsVisible(s32 a1, s32 a2);
    s32 GetButtonAnimation(s32 a1, s32 a2);
    void SetButtonScale(s32 a1, s32 a2, s32 a3, s32 a4);
    BOOL IsButtonVisible(s32 a1, s32 a2);
    void StartButtonMove(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void SetExtObjScale(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_0201704c(s32 a1, s32 a2);
    void func_02017090(s32 a1, s32 a2);
    void SetExtObjPosition(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 GetExtObjX(s32 a1, s32 a2);
    s32 GetExtObjY(s32 a1, s32 a2);
    void StartExtObjMove(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void SetLabelPosition(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 GetLabelX(s32 a1, s32 a2);
    s32 GetLabelY(s32 a1, s32 a2);
    void StartLabelMove(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void ClearComponentCell(s32 a1, s32 a2);
    void StartComponentMoveHome(s32 a1, s32 a2, s32 a3);
    void SetBgScroll(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 GetBgScrollX(s32 a1, s32 a2);
    s32 GetBgScrollY(s32 a1, s32 a2);
    void StartBgScroll(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    BOOL IsScrollListEnabled();
    void ResetPressedId();
    struct Unk020031ac *GetScrollRowToRedraw();
    void UpdateMenusAndBgScrolls(s32 a1);
    void AdvanceMoves();
    void UpdateBgScrolls();
    void AdvanceBgScrolls();
    void Draw();
    void NopMenuManager();
    void ArrangeText();
    class CMenu *CreateMenu(s32 a1, s32 a2);
    class CMenuComponent *CreateComponent(s32 a1, s32 a2);
    struct ObjFiles *LoadMenuObjFiles(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    BOOL AdvanceMenuObjLoads();
    class COBJText *AddObjTextBox(s32 a1, s32 a2, struct UnkS32x4 *a3, s32 a4);
    CBGText *AddBgTextBox(s32 a1, s32 a2, struct UnkS32x4 *a3, s32 a4);
    struct ObjFiles *LoadObjFilesAt(s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
    BOOL AdvanceSlotObjLoads();

    inline void func_ov016_020d0b0c_inline3(s32 a, s32 b, s32 c, s32 d) {
        s32 e = GetComponentX(a, b);
        s32 f = GetComponentY(a, b);
        f += d;
        SetComponentPosition(a, b, e + c, f);
    }
    inline void func_ov016_020d0b0c_inline5(s32 a, s32 b, s32 c, s32 d) {
        SetComponentPosition(a, b, GetComponentX(a, b) + c, GetComponentY(a, b) + d);
    }
    static void *operator new(unsigned long size) {
        return ::operator new(size);
    }
    static void operator delete(void *a1) {
        delete a1;
    }
    void func_02016e8c(s32 a1, s32 a2);
    void func_02016ed0(s32 a1, s32 a2);
    void Release();

    /* 0000 */ s32 mPressedId;
    /* 0004 */ s32 mMenuObjLoadCount;
    /* 0008 */ s32 mMenuObjLoadSlots[8];
    /* 0028 */ s32 mMenuObjLoadScreens[8];
    /* 0048 */ s32 mMenuObjLoadPaletteCounts[8];
    /* 0068 */ s32 mObjLoadCount;
    /* 006c */ s32 mPendingObjLoads[24];
    /* 00cc */ s32 mObjLoadScreens[24];
    /* 012c */ s32 mObjLoadPaletteSpecs[24];
    /* 018c */ s32 mObjReloadFlags[24];
    /* 01ec */ s32 mObjSlotStatuses[24];
    /* 024c */ class CMenu *mLoadingMenu;
    /* 0250 */ s32 mLoadState;
    /* 0254 */ s32 mLoadScreen;
    /* 0258 */ s32 mLoadFileId;
    /* 025c */ s32 mLoadObjTextOffset;
    /* 0260 */ s32 mLoadBgTextOffset;
    /* 0264 */ s32 mLoadBgNumber;
    /* 0268 */ s32 mLoadScrBase;
    /* 026c */ s32 mLoadCharBase;
    /* 0270 */ s32 mTextPaletteState;
    /* 0274 */ BOOL mAdvancesBgTextOffset;
    /* 0278 */ BOOL mKeepsBgRegisters;
    /* 027c */ struct MenuScreenData mScreens[2];
    /* 2364 */ struct Unk0201b7f8Y *mScrollList;
    /* 2368 */ class CMenuComponent *(*mComponentFactories[8])();
};
