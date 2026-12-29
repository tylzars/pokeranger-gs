#pragma once

#include "System/BinaryFileLoadManage.h"
#include "Graphics/OamBuffer.h"
#include "Scene/Scene.h"

class CSceneManage;
class CScene;
void SetSceneCreator(CSceneManage *manage, CScene *(*creator)(s32));
void StoreSceneHeapCallback(CSceneManage *manage, s32 (*callback)(s32, void **, void **));
