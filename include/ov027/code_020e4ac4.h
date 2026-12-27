#pragma once

#include "types.h"
#include "ov027/code_020e03e4.h"

struct DequeMoveIterator;
class RangerNetButtonGroup;
class MenuManager;
class MessageFiles;
class CRangerNetScene;

struct CircularDequeIterator CopyRangeTwin(struct DequeMoveIterator first, struct DequeMoveIterator last,
                                           struct CircularDequeIterator dest);
