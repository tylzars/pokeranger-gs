#pragma once

#include "types.h"
#include "unk_plain_types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

struct LinePoint : public Vec2 {
    LinePoint();
};

struct LineSegment : public Segment {
    LineSegment();
};
