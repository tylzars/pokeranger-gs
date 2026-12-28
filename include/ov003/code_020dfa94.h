#pragma once

#include "ov003/code_020ec980.h"

class CCapturePlayer;
struct PartyAssistMenu;

extern struct PartyAssistMenu gPartyAssistMenu;

void ClearCaptureLine(CCapturePlayer *player);
struct PartyAssistMenu *GetPartyMenu(void *unused);
