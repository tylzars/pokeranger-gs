#pragma once

struct RangerNetRowButtons;
class RangerNetButton;
struct RangerNetRowButtons {
    /* 000 */ RangerNetButton *mFirstButton[1];
    /* 004 */ RangerNetButton *mSecondButton;
    /* 008 */ RangerNetButton *mThirdButton;
};
