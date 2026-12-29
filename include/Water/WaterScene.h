#pragma once

#include "System/types.h"

class CWaterContext;
class CWaterScene;

struct WaterSceneParams {
    WaterSceneParams() {}

    /* 0 */ u16 mCourse;
    /* 2 */ u16 mIsGameOver;
};

struct DoubleScreenSceneParams {
    DoubleScreenSceneParams() {}

    /* 0 */ u16 mScriptIndex;
};

extern WaterSceneParams gWaterSceneParams;
extern DoubleScreenSceneParams gDoubleScreenSceneParams;
