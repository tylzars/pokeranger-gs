#pragma once

#include "Capture/Assist/PartyAssistMenuItem.h"

class CCapturePlayer;
struct PartyAssistMenu;

extern struct PartyAssistMenu gPartyAssistMenu;

void ClearCaptureLine(CCapturePlayer *player);
struct PartyAssistMenu *GetPartyMenu(void *unused);
