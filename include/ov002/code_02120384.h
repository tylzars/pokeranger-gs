#pragma once

#include "types.h"

// A second FieldCollisionList class; shapes are added to its list but none are tested.
struct FieldCollisionListTwin {
    FieldCollisionListTwin();

    /* 0 */ struct FieldCollisionShape *mFirst;
};
