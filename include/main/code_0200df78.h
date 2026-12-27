#pragma once

#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "types.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200d000.h"

class CSceneManage;
class CScene;
class CSceneManage;

void SetSceneCreator(CSceneManage *manage, CScene *(*creator)(s32));
void StoreSceneHeapCallback(CSceneManage *manage, s32 (*callback)(s32, void **, void **));
