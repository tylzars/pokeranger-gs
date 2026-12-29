#pragma once

#include "System/types.h"
#include "Demo/State/DemoState.h"
#include "Graphics/BgFiles.h"
#include "Graphics/OamBuffer.h"

class CActorDLCell;
class CDemoActor;
class CDemoObject;
class CDemoTextureDataManage;
struct DemoTextureData;
struct TexturePalette;

// One loaded texture of the demo scene, found by the file id of its characters
struct DemoTextureData {
    /* 00 */ s32 mFileId;
    /* 04 */ CNCGRFile mCharFile;
    /* 20 */ CNCLRFile mPaletteFile;
    /* 3c */ CTexture *mTexture;
    /* 40 */ struct TexturePalette *mTexturePalette;
};

class CDemoTextureDataManage {
public:
    CDemoTextureDataManage() : mTextureData(NULL), mDataCount(0) {}
    virtual ~CDemoTextureDataManage();
    void Init(s32 count);
    void Release();
    struct DemoTextureData *FindOrLoadData(s32 fileId);
    struct DemoTextureData *LoadData(s32 fileId);
    struct DemoTextureData *FindData(s32 fileId);
    void DeleteData(struct DemoTextureData *textureData);
    void DeleteAllData();

    /* 04 */ struct DemoTextureData **mTextureData;
    /* 08 */ s32 mDataCount;
};

// The demo scene's BG1 background; its vblank step sets the BG1 scroll for the screen being drawn
struct DemoBackground {
    DemoBackground();
    ~DemoBackground();
    void NopLoad();
    void Release();
    void NopUpdate();
    void UpdateAfterVBlank();
    void LoadBg();

    /* 0 */ s32 mUnused00;
};

void NopDemoBackground(void);
