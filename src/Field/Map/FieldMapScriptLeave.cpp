#include "Field/Map/FieldMapScriptLeave.h"

u8 gLeaveFunctionName[6] = "Leave";

s32 FieldMapScript::RunLeave() {
    BOOL isLoaded;

    isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return 1;
    }
    mRunner.Init(mStack, 0x40);
    return mRunner.RunNamedFunction((mScript.GetScriptBlock()), gLeaveFunctionName, 0);
}
