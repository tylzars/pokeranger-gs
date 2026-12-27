#include "unk_plain_types.h"
#include "ov003/code_02105720.h"

u8 gSkyInitFunctionName[5] = "init";
char gSkyMainFunctionName[5] = "main";

void SkyScriptPlayer::Start() {
    mRunner.Init(mStack, 0x80);
    mRunner.RunNamedFunction(mScript.GetScriptBlock(), gSkyInitFunctionName, 0);
    StartFunction(gSkyMainFunctionName);
}

void SkyScriptPlayer::StartFunction(const char *name) {
    mRunner.Reset();
    mRunner.StartNamedFunction(mScript.GetScriptBlock(), name);
}

void SkyScriptPlayer::RunCommonOrOwnFunction(const char *name) {
    if (mRunner.RunNamedFunction(mCommonScript.GetScriptBlock(), name, 0) != -1) {
        return;
    }
    mRunner.RunNamedFunction(mScript.GetScriptBlock(), name, 0);
}

void SkyScriptPlayer::StartCommonOrOwnFunction(const char *name) {
    if (mRunner.StartNamedFunction(mCommonScript.GetScriptBlock(), name) != FALSE) {
        return;
    }
    mRunner.StartNamedFunction(mScript.GetScriptBlock(), name);
}

s32 SkyScriptPlayer::Update() {
    BOOL isLoaded;
    s32 result;

    isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return 0;
    }
    result = mRunner.ExecInstructions(0xfffff);
    mUnusedResult = result;
    return result;
}
