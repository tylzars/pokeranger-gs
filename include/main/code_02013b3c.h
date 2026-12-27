#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;
FieldMapParams;
class CCommuDataManager;
class CFieldContext;
class CFieldWildPokemon;
struct FieldEventRect;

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
class COBJText;
class CTextBase;
struct LargeBmpMapObject;
struct Unk020a1e78;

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
    void InitComponents(u32 count);
    void CreateBgFileSet();
    void Release();
    void Update(s32 updateArg);
    void AdvanceMoves();
    void Draw();
    void ArrangeText();
    void StartLoad(s32 fileId);
    BOOL AdvanceLoad();
    void LoadChunk(u32 tag, void *data);
    void LoadObjFilesChunk(struct ObjFilesChunk *chunk);
    BOOL AdvanceObjLoads();
    void LoadComponentChunk(void *data);
    void LoadBgFilesChunk(u16 *data);
    void LoadScreenCopyChunk(struct ScreenCopyChunk *chunk);
    BOOL AddComponent(CMenuComponent *component);
    CMenuComponent *CreateComponent(s32 componentId, s32 kind);
    CMenuComponent *FindComponent(s32 componentId);
    s32 GetComponentId(u32 index);
    class CMenuLabel *FindLabel(s32 componentId);
    void QueueScreenCopy(s32 index);

    /* 00 */ CBinaryFile mFile;
    /* 18 */ s32 mLoadState;
    /* 1c */ struct MenuChunk *mChunk;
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
    /* 64 */ struct BgFileSet *mBgFileSet;
    /* 68 */ struct ScreenCopy *mScreenCopies;
};

class CMenuComponent {
public:
    CMenuComponent();
    virtual ~CMenuComponent();
    virtual void Update(s32 a1);
    virtual void AdvanceMove();
    virtual void Draw();
    virtual void NopMenuComponent();
    virtual void ArrangeText();
    virtual BOOL Contains(struct Vec2 *point);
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
    void InitCell(s32 fileIndex, s32 seqIndex);
    void SetAnimation(s32 seqIndex);
    void SetTouchableAndDrawLayer(BOOL isTouchable, s32 drawLayer);
    void SetScale(s32 scaleX, s32 scaleY);
    void EnableBlend();
    void DisableBlend();
    void StartMove(s32 a1, s32 a2, s32 frames);
    virtual void Update(s32 updateArg);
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
    void InitTextBox(s32 boxIndex, s32 fontId, s32 a3, s32 a4);
    void PrintText(const void *text, s32 left, s32 top, s32 color, s32 centered, s32 isUppercase);
    void PrintChar(const void *text, s32 left, s32 top, s32 color, s32 charIndex, s32 centered);
    u8 *GetChar(const void *text, s32 charIndex);
    void ClearBox(s32 color);
    void ClearBoxArea(s32 color, s32 left, s32 top, s32 width, s32 height);
    CMenuLabel *SetTextKind(s32 textKind);
    void SetInsertId(s32 slot, s32 insertId);
    void StartMove(class COBJText *objText, s32 a2, s32 a3, s32 frames);
    virtual void Update(s32 updateArg);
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
    void SetCellAnimation(struct ObjFiles *files, s32 seqIndex);
    void SetDrawLayer(s32 drawLayer);
    void SetScale(s32 scaleX, s32 scaleY);
    void EnableBlend();
    void DisableBlend();
    void StartMove(s32 a1, s32 a2, s32 frames);
    virtual void Update(s32 updateArg);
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

struct ScrollList;
class COBJText;
class CBGText;
struct ObjFiles;
void *operator new(unsigned long size);
void operator delete(void *block) throw();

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
    void Init(u32 menuCount, s32 keepsBgRegisters);
    void InitLabelTextBox(s32 screen, s32 componentId, s32 boxIndex, s32 fontId, s32 a5, s32 a6);
    void PrintLabelText(s32 screen, s32 componentId, const void *text, s32 left, s32 top, s32 color, s32 centered,
                        BOOL isUppercase);
    void SetLabelInsertId(s32 screen, s32 componentId, s32 slot, s32 insertId);
    void ClearLabel(s32 screen, s32 componentId, s32 color);
    void QueueScreenCopy(s32 screen, s32 index);
    s32 GetPressedButtonId(s32 visibleOnly);
    void SetButtonAnimation(s32 screen, s32 componentId, s32 seqIndex);
    void SetButtonVisible(s32 screen, s32 componentId, BOOL isVisible);
    void SetButtonPriority(s32 screen, s32 componentId, s32 priority);
    void SetButtonSize(s32 screen, s32 componentId, s32 width, s32 height);
    void SetExtObjAnimation(s32 screen, s32 componentId, void *files, s32 seqIndex);
    void SetExtObjVisible(s32 screen, s32 componentId, BOOL isVisible);
    void SetComponentPosition(s32 screen, s32 componentId, s32 a3, s32 a4);
    s32 GetComponentX(s32 screen, s32 componentId);
    s32 GetComponentY(s32 screen, s32 componentId);
    void ResetComponentPosition(s32 screen, s32 componentId);
    void StartComponentMove(s32 screen, s32 componentId, s32 a3, s32 a4, s32 frames);
    BOOL IsScreenMoving(s32 screen);
    void CreateScrollList(s32 visibleRowCount, s32 itemCount, s32 maxDragRows, s32 a4, s32 a5, s32 width, s32 height,
                          s32 upButtonId, s32 downButtonId, s32 barButtonId, s32 cursorId, s32 listBg);
    void ResetScrollList(s32 itemCount);
    void SetScrollButtonAnimations(s32 upPressedAnim, s32 upAnim, s32 upDisabledAnim, s32 downPressedAnim, s32 downAnim,
                                   s32 downDisabledAnim);
    void SetScrollListEnabled(BOOL isEnabled);
    s32 GetScrollSelectedIndex();
    s32 TakeScrollCopyIndex();
    void SetListScrollAndRow(s32 scroll, s32 row);
    s32 GetListScroll();
    s32 GetListRow();
    void Update(s32 updateArg);
    void StartLoadMenu(s32 screen, s32 fileId, s32 objTextOffset, s32 bgTextOffset, s32 scrBase, s32 charBase,
                       s32 bgNumber);
    BOOL AdvanceMenuLoad();
    struct ObjFiles *LoadObjFiles(s32 screen, s32 cellId, s32 animId, s32 charId, s32 paletteId, s32 paletteSpec,
                                  s32 isShared);
    BOOL AdvanceObjLoads();
    void ReloadObjFiles(s32 screen, ObjFiles *objFiles, s32 cellId, s32 animId, s32 charId, s32 paletteId,
                        s32 paletteCount);

    void CreateObjText(s32 screen, s32 boxCount, s32 charOffset);
    void CreateBgText(s32 screen, s32 boxCount, s32 charOffset, s32 scrBase, s32 charBase, s32 bgNumber);
    void CreateMenuObjText(s32 screen, s32 charOffset);
    void CreateMenuBgText(s32 screen, s32 charOffset, s32 scrBase, s32 charBase, s32 bgNumber);
    void UploadObjTextPalettes(s32 screen);
    BOOL AdvanceObjTextPalettes();
    void UploadBgTextPalettes(s32 screen);
    BOOL AdvanceBgTextPalettes();
    void PrintLabelChar(s32 screen, s32 componentId, const void *text, s32 left, s32 top, s32 color, s32 charIndex,
                        s32 centered);
    u8 *GetLabelChar(s32 screen, s32 componentId, const void *text, s32 charIndex);
    void ClearLabelArea(s32 screen, s32 componentId, s32 color, s32 left, s32 top, s32 width, s32 height);
    s32 GetRepeatedButtonId();
    s32 FindButtonIdAt(class Vec2 *point, s32 visibleOnly);
    void SetButtonPosition(s32 screen, s32 componentId, s32 a3, s32 a4);
    s32 GetButtonX(s32 screen, s32 componentId);
    s32 GetButtonY(s32 screen, s32 componentId);
    void SetButtonsAndExtObjsVisible(s32 screen, BOOL isVisible);
    s32 GetButtonAnimation(s32 screen, s32 componentId);
    void SetButtonScale(s32 screen, s32 componentId, s32 scaleX, s32 scaleY);
    BOOL IsButtonVisible(s32 screen, s32 componentId);
    void StartButtonMove(s32 screen, s32 componentId, s32 a3, s32 a4, s32 frames);
    void SetExtObjScale(s32 screen, s32 componentId, s32 scaleX, s32 scaleY);
    void EnableExtObjBlend(s32 screen, s32 componentId);
    void DisableExtObjBlend(s32 screen, s32 componentId);
    void SetExtObjPosition(s32 screen, s32 componentId, s32 a3, s32 a4);
    s32 GetExtObjX(s32 screen, s32 componentId);
    s32 GetExtObjY(s32 screen, s32 componentId);
    void StartExtObjMove(s32 screen, s32 componentId, s32 a3, s32 a4, s32 frames);
    void SetLabelPosition(s32 screen, s32 componentId, s32 a3, s32 a4);
    s32 GetLabelX(s32 screen, s32 componentId);
    s32 GetLabelY(s32 screen, s32 componentId);
    void StartLabelMove(s32 screen, s32 componentId, s32 a3, s32 a4, s32 frames);
    void ClearComponentCell(s32 screen, s32 componentId);
    void StartComponentMoveHome(s32 screen, s32 componentId, s32 frames);
    void SetBgScroll(s32 screen, s32 bgNumber, s32 a3, s32 a4);
    s32 GetBgScrollX(s32 screen, s32 bgNumber);
    s32 GetBgScrollY(s32 screen, s32 bgNumber);
    void StartBgScroll(s32 screen, s32 bgNumber, s32 a3, s32 a4, s32 frames, s32 delay);
    BOOL IsScrollListEnabled();
    void ResetPressedId();
    struct Vec2 *GetScrollRowToRedraw();
    void UpdateMenusAndBgScrolls(s32 updateArg);
    void AdvanceMoves();
    void UpdateBgScrolls();
    void AdvanceBgScrolls();
    void Draw();
    void NopMenuManager();
    void ArrangeText();
    class CMenu *CreateMenu(s32 screen, s32 index);
    class CMenuComponent *CreateComponent(s32 componentId, s32 kind);
    struct ObjFiles *LoadMenuObjFiles(s32 screen, s32 cellId, s32 animId, s32 charId, s32 paletteId, s32 paletteCount);
    BOOL AdvanceMenuObjLoads();
    class COBJText *AddObjTextBox(s32 screen, s32 boxIndex, struct RectS32 *rect, s32 fontId);
    CBGText *AddBgTextBox(s32 screen, s32 boxIndex, struct RectS32 *rect, s32 fontId);
    struct ObjFiles *LoadObjFilesAt(s32 screen, u32 slot, s32 cellId, s32 animId, s32 charId, s32 paletteId,
                                    s32 paletteSpec);
    BOOL AdvanceSlotObjLoads();

    inline void MoveComponentBy(s32 screen, s32 componentId, s32 offsetX, s32 offsetY) {
        s32 e = GetComponentX(screen, componentId);
        s32 f = GetComponentY(screen, componentId);
        f += offsetY;
        SetComponentPosition(screen, componentId, e + offsetX, f);
    }
    inline void MoveComponentByTwin(s32 screen, s32 componentId, s32 offsetX, s32 offsetY) {
        SetComponentPosition(screen, componentId, GetComponentX(screen, componentId) + offsetX,
                             GetComponentY(screen, componentId) + offsetY);
    }
    static void *operator new(unsigned long size) {
        return ::operator new(size);
    }
    static void operator delete(void *a1) {
        delete a1;
    }
    void EnableButtonBlend(s32 screen, s32 componentId);
    void DisableButtonBlend(s32 screen, s32 componentId);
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
    /* 2364 */ struct ScrollList *mScrollList;
    /* 2368 */ class CMenuComponent *(*mComponentFactories[8])();
};
