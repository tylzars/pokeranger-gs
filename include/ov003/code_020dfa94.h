#pragma once

#include "types.h"
#include "ov003/code_020deddc.h"

class CCapturePlayer;
struct PartyAssistMenu;

extern struct PartyAssistMenu gPartyAssistMenu;

void ClearCaptureLine(CCapturePlayer *player);
struct PartyAssistMenu *GetPartyMenu(void *unused);
