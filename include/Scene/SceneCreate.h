#pragma once

#include "System/types.h"

class CScene;

CScene *CreateScene(s32 sceneId);

s32 LoadSceneOverlayAndGetHeapRange(s32 sceneId, void **heapStart, void **heapEnd);
