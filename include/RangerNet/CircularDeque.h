#pragma once

#include "RangerNet/DequeMoveIterator.h"

struct DequeMoveIterator;
class RangerNetButtonGroup;
class MenuManager;
class MessageFiles;
class CRangerNetScene;

struct CircularDequeIterator CopyRangeTwin(struct DequeMoveIterator first, struct DequeMoveIterator last,
                                           struct CircularDequeIterator dest);
