#pragma once

#include "main/code_02013b3c.h"
#include "types.h"
#include "ov026/code_020d1898_ov026.h"

class CMultiPlayQuestSelectLeaderScene;
class CMultiPlayQuestSelectMemberScene;

void StartRetryWait(CMultiPlayQuestSelectMemberScene *scene);
void GetSelectedCommuHost(struct CommuHost *host, CMultiPlayQuestSelectMemberScene *scene);
