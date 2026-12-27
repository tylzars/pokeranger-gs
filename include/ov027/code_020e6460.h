#pragma once

#include "types.h"
#include "ov027/code_020e3550_ov027.h"

class CRangerNetScene;
struct RangerNetRowButtons;
class RangerNetButton;
class RangerNetButton;

struct RangerNetRowButtons {
    /* 000 */ RangerNetButton *mFirstButton[1];
    /* 004 */ RangerNetButton *mSecondButton;
    /* 008 */ RangerNetButton *mThirdButton;
};
