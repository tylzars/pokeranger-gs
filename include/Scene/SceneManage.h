#pragma once

#include "main/code_0200191c.h"
#include "Graphics/OamBuffer.h"
#include "main/code_0200da64.h"

class CSceneManage;
class CScene;
void SetSceneCreator(CSceneManage *manage, CScene *(*creator)(s32));
void StoreSceneHeapCallback(CSceneManage *manage, s32 (*callback)(s32, void **, void **));
