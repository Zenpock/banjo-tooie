#ifndef __CORE2_1EDDA60_H__
#define __CORE2_1EDDA60_H__

#include "common.h"
#include "freelist.h"
#include "core2/anctrl.h"


void animCtrlList_new();
void animCtrlList_defrag();
AnimCtrl* animCtrlList_getAtIndex(s16);
AnimCtrl* actor_getAnimCtrl(Actor*);
void actor_eraseAnimCtrl(Actor*);

#endif
