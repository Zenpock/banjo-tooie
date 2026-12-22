#include "core2/1E64F00.h"

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B610.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B64C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B6E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B768.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B850.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B8E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B90C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B954.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008B9C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008BA5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008BAC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008BBC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008BBF0.s")

void func_8008BC2C(AnimCtrl_2* arg0) 
{
	func_8008BBF0(arg0, arg0->unk8);
}

void func_8008BC4C(AnimCtrl_2* arg0)
{
    func_8008BBF0(arg0,0x2);
}

s32 func_8008BC6C(AnimCtrl_2* arg0, s32 arg1) 
{
	return func_8008B90C(arg0->unkA[arg1]);
}

s32 func_8008BC94(AnimCtrl_2* arg0)
{
	return func_8008BC6C(arg0, arg0->unk8);
}

s32 func_8008BCB4(AnimCtrl_2* arg0)
{
	return func_8008BC6C(arg0, arg0->unk8 ? 0 : 1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1E64F00/func_8008BCEC.s")

s32 func_8008BD1C(AnimCtrl_2* arg0)
{
	return func_8008BCEC(arg0, arg0->unk8);
}

void* func_8008BD3C(AnimCtrl_2* arg0)
{
	return func_8008BCEC(arg0, arg0->unk8 ? 0 : 1);
}

s32 func_8008BD74(AnimCtrl_2* arg0)
{
    return func_8008BCEC(arg0,0x2);
}

void func_8008BD94(AnimCtrl_2* arg0)
{
	s32 pad[2];
	s32 sp24;
	void* temp_s1;

	if ((arg0->unk1B == 1) && (func_8008BC94(arg0) != 0))
	{

		arg0->unk8 = arg0->unk8 != 0 ? 0 : 1;

	}
	arg0->unk1B = 0;
	if ((arg0->unk14 < 1.0f) && (func_8008BCB4(arg0) != 0))
	{
		temp_s1 = asset_load((s32)arg0->unk18);
		func_800E0170(temp_s1, arg0->unk10, (s32)arg0->unk1E, func_8008BD1C(arg0));
		sp24 = func_8008BD1C(arg0);
		temp_s1 = func_8008BD3C(arg0);
		func_800DFD64(sp24, temp_s1, func_8008BD1C(arg0), arg0->unk14);
		return;
	}
	temp_s1 = asset_load((s32)arg0->unk18);
	func_800E0170(temp_s1, arg0->unk10, (s32)arg0->unk1E, func_8008BD1C(arg0));
}

void func_8008BEB4(AnimCtrl_2* arg0)
{
	s32 pad;
	void* sp28; //Anim Struct
	s32 sp24;
	s32 pad1;
	if ((arg0->unk1B == 1) && (arg0->unk1D == 0))
	{
		if (func_8008BC94(arg0) != 0)
		{
			if (arg0->unk8 != 0)
			{
				arg0->unk8 = 0;
			}
			else
			{
				arg0->unk8 = 1;
			}
			func_8008BC4C((s32)arg0);
		}
	}
	else if (arg0->unk1B == 2)
	{
		func_8008BC2C(arg0);
	}
	arg0->unk1B = 0;
	if (((arg0->unk14 < 1.0f) || (arg0->unk1A != 0)) && (func_8008BCB4(arg0) != 0) && (arg0->unk1D == 0))
	{
		arg0->unk1A = 0;
		sp28 = asset_load((s32)arg0->unk18);
		func_800E0170(sp28, arg0->unk10, arg0->unk1E, func_8008BD74(arg0));
		sp24 = func_8008BD1C(arg0);
		sp28 = func_8008BD3C(arg0);
		func_800DFD64(sp24, sp28, func_8008BD74(arg0), arg0->unk14);
		return;
	}
	sp28 = asset_load((s32)arg0->unk18);
	func_800E0170(sp28, arg0->unk10, arg0->unk1E, func_8008BD1C(arg0));
	if ((arg0->unk1D != 0) && (arg0->unk18 != 0))
	{
		arg0->unk1D = 0;
	}
}

void func_8008C038(AnimCtrl_2* arg0)
{
	if (arg0->unk1C == 1)
	{
		func_8008BEB4(arg0);
	}
	else
	{
		func_8008BD94(arg0);
	}
	if (arg0->unk0 != 0)
	{
		arg0->unk0(func_8008BD1C(arg0), arg0->unk4);
	}
}

void func_8008C0AC(AnimCtrl_2* arg0)
{
	arg0->unk1B = 1;
}

s32 func_8008C0B8(void)
{
	return 0x20;
}

s32 func_8008C0C0(AnimCtrl_2* arg0) {
	return arg0->unk18;
}

f32 func_8008C0C8(AnimCtrl_2* arg0) {
	return arg0->unk10;
}

f32 func_8008C0D0(AnimCtrl_2* arg0) {
	return arg0->unk14;
}

void func_8008C0D8(AnimCtrl_2* arg0)
{
	func_8008B954(arg0->unkA[0]);
	func_8008B954(arg0->unkA[1]);
	if (arg0->unk1C == 1)
	{
		func_8008B954(arg0->unkE);
	}
}

void func_8008C124(AnimCtrl_2* arg0, s32 arg1)
{
	arg0->unk1C = arg1;
	func_8008C1B8(arg0, 0);
	func_8008C1C0(arg0, 0.0f);
	func_8008C1E4(arg0, 1.0f);
	func_8008C1D4(arg0, 0);
	arg0->unk1B = 0;
	arg0->unk1D = 1;
	arg0->unk1A = 0;
	arg0->unk8 = 0;
	arg0->unkA[0] = func_8008B8E0();
	arg0->unkA[1] = func_8008B8E0();
	if (arg0->unk1C == 1)
	{
		arg0->unkE = func_8008B8E0();
	}
}

void func_8008C1B8(AnimCtrl_2* arg0, s32 arg1) {
	arg0->unk18 = arg1;
}

void func_8008C1C0(AnimCtrl_2* arg0, f32 arg1) {
	arg0->unk10 = arg1;
}

void func_8008C1CC(AnimCtrl_2* arg0, u32 arg1) {
	arg0->unk1E = (u8)arg1;
}

void func_8008C1D4(AnimCtrl_2* arg0, s32 arg1) {
	arg0->unk0 = arg1;
}

void func_8008C1DC(AnimCtrl_2* arg0, s32 arg1) {
	arg0->unk4 = arg1;
}

void func_8008C1E4(AnimCtrl_2* arg0, f32 arg1) {
	arg0->unk14 = arg1;
}

void func_8008C1F0(AnimCtrl_2* arg0, s32 arg1) {
	arg0->unk1A = 1;
}

void func_8008C200(s32 arg0, s32 arg1, AnimCtrl_2* arg2) {
	func_800AE1E8(arg0, arg1, func_8008BD1C(arg2));
}

void func_8008C238(s16 arg0, s32 arg1, AnimCtrl_2* arg2) {
	func_800AE290(arg0, arg1, func_8008BD1C(arg2));
}

void func_8008C270(AnimCtrl_2* arg0) {
	arg0->unk1B = 2;
}

s32 func_8008C27C(AnimCtrl_2* arg0) {
	return func_8008BD1C(arg0);
}
