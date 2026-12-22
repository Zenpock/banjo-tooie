#include "core2/1EDDA60.h"

extern FreeList* D_80136E70;

void animCtrlList_new(void)
{
	D_80136E70 = freelist_new(func_8008B4F4(), 0x20);
}

void animCtrlList_free(void) {
	freelist_free(D_80136E70);
	D_80136E70 = NULL;
}

void animCtrlList_defrag()
{
    if(D_80136E70)
    {
       D_80136E70 = freelist_defrag(D_80136E70);
    }
}

AnimCtrl* animCtrlList_getAtIndex(s16 arg0)
{
	return arg0 ? freelist_at(D_80136E70, arg0) : NULL;
}

AnimCtrl* actor_getAnimCtrl(Actor* arg0)
{
	return animCtrlList_getAtIndex(arg0->unk8C);
}

AnimCtrl* func_80104268(s16* arg0)
{
	s32 sp1C;
	AnimCtrl* sp18;

	sp1C = 0;
	sp18 = freelist_next(&D_80136E70, &sp1C);
	func_8008B518(sp18, 0);
	*arg0 = (s16)sp1C;
	return sp18;
}

void func_801042B8(Actor* arg0) {
	func_80104268(&arg0->unk8C);
}

void animCtrlList_erase(s16* arg0)
{
	AnimCtrl* temp_v0;

	temp_v0 = animCtrlList_getAtIndex(*arg0);
	if (temp_v0 != NULL)
	{
		func_8008B5E8(temp_v0);
		freelist_erase(D_80136E70, (s32)*arg0);
		*arg0 = 0;
	}
}

void actor_eraseAnimCtrl(Actor* arg0) {
	animCtrlList_erase(&arg0->unk8C);
}
