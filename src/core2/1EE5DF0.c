#include "core2/1EE5DF0.h"

extern f32 D_80136F50[3];
extern s16 D_80136F5C;
extern s16 D_80136F5E;
extern s32 D_80136F60;
extern s32 D_80136F64;
extern s32 D_80136F8C;

s32 func_8010C500(Actor* actor)
{
	if (actor->unk70_25 == 0)
	{
		return 1;
	}
	return (func_800CC338(D_80136F50, actor->unk70_25 - 1, (actor->unk70_4) - 1) + 1) != 0;
}

s32 func_8010C550(Actor* actor, s32 arg1)
{
	f32 sp1C[3];

	if (actor->unk70_25 == 0)
	{
		return 1;
	}
	character_getCoords(arg1, sp1C);
	return (func_800CC338(sp1C, actor->unk70_25 - 1, actor->unk70_4 - 1) + 1) != 0;
}


int func_8010C5C0(Actor* actor, f32 arg1)
{

	if (actor->unk70_25 == 0)
	{
		return 1;
	}
	return D_80136F50[1] < (actor->position[1] + arg1)
		&& (actor->position[1] - arg1) < D_80136F50[1]
		&& (func_800CC338(D_80136F50, actor->unk70_25 - 1, actor->unk70_4 - 1) + 1);
}

int func_8010C668(Actor* actor, f32* arg1, f32 arg2, f32 arg3) {
	s32 var_v0;

	if (actor->unk70_25 == 0) {
		return 1;
	}
	return D_80136F50[1] < (arg1[1] + arg2)
		&& (arg1[1] + arg3) < D_80136F50[1]
		&& (func_800CC338(D_80136F50, actor->unk70_25 - 1, actor->unk70_4 - 1) + 1);
}

s32 func_8010C710(Actor* actor) {
	f32 sp1C[3];

	ml_getdiff_vec3f(sp1C, actor->position, D_80136F50);
	return ml_vec3f_dot_product(sp1C, sp1C);
}

s32 func_8010C754(Actor* actor) {
	return sqrtf((f32)func_8010C710(actor));
}

void func_8010C788(f32 arg0[3], f32 arg1, f32 arg2, f32 arg3)
{
	u32 charIndex;
	s32 banjoCharIndex;

	charIndex = character_getActiveIndex();
	arg3 -= 30.0f;
	if (bs_getSplitStatus() == SPLIT_STATE_TALON_TORPEDO)
	{
		banjoCharIndex = _character_findCharOfTransform(TRANSFORM_A_BANJO);
		if (banjoCharIndex >= 0)
		{
			func_800F4EC8(banjoCharIndex, arg0, arg1, arg2, arg3);
		}
	}
	func_800F4EC8(charIndex, arg0, arg1, arg2, arg3);
}

void func_8010C820(Actor* arg0, s32 arg1, s32 arg2) {
	func_8010C788(arg0->position, (f32)arg1, 0, (f32)(arg2 + 0x1E));
}

void func_8010C878(Actor* arg0, f32 arg1[3], f32 arg2)
{
	f32 temp2 = arg0->unk8A * arg0->scale;
	f32 temp3 = arg0->unk88 * arg0->scale;
	f32 temp4 = arg0->scale * arg0->unk62 * arg2;
	if (arg0->unk62 != 0)
	{
		func_8010C788(arg1, temp2, temp3, temp4);
	}
}

void func_8010C908(Actor* actor, f32 arg1[3])
{
	func_8010C878(actor, arg1, func_8010A40C(actor));
}

void func_8010C93C(Actor* actor, f32 arg1[3], f32 arg2)
{
	func_8010C878(actor, arg1, arg2);
}


void func_8010C964(Actor* actor)
{
	f32 sp24[3];
	func_8008FB58(sp24, 0.0f, func_80103F38(actor, sp24) * func_8010A40C(actor));
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010C9B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010C9FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010CA74.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010CAC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010CB0C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010CB84.s")

f32 func_8010CBD0(s32 charIndex, f32 arg1[3])
{
	character_getCoords(charIndex, arg1);
	arg1[1] += 60.0f;
	return 90.0f;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010CC10.s")

void func_8010CCE0(void) {
	D_80136F8C = 0;
}
#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010CCEC.s")

f32 func_8010CD28(Actor* actor)
{
	return func_800F1DF4(actor->position, D_80136F50);
}

f32 func_8010CD50(Actor* actor, u32 charIndex)
{
	f32 sp1C[3];

	character_getCoords(charIndex, sp1C);
	return func_800F1DF4(actor->position, sp1C);
}

int func_8010CD88(Actor* actor, f32 arg1, f32 arg2)
{
	f32 sp20[2];
	s32 pad;
	func_8010CE28(actor, sp20);
	sp20[0] = mlAbsF(ml_balancedNormalizeAngle_f(actor->rotation[0] - sp20[0]));
	return (mlAbsF(ml_balancedNormalizeAngle_f(actor->rotation[1] - sp20[1])) < arg2 && sp20[0] < arg1);
}

void func_8010CE28(Actor* actor, f32 arg1[2])
{
	func_800F18FC(actor->position, D_80136F50, arg1);
	arg1[0] = 360.0f - arg1[0];
}

void func_8010CE70(Actor* actor, s32 arg1, s32 arg2)
{
	func_80102844(actor, arg1, arg2, D_80136F50);
}

void func_8010CEAC(Actor* actor)
{
	f32 sp1C[3];

	func_8010D600(sp1C);
	actor->unk54 = func_80102D78(actor, sp1C);
	func_80102BF8(actor, 0.1f, 4.0f, 180.0f);
}

s32 func_8010CEF8(Actor* actor, s32 arg1)
{
	f32 sp54[3];
	s32 temp_v0_2;
	s32 var_s0;
	u32 charIndex;

	charIndex = character_getActiveIndex();
	temp_v0_2 = func_800F57C0(charIndex);
	for (var_s0 = 0; var_s0 < temp_v0_2; var_s0++)
	{
		if (func_800F0008(actor->position, (f32)arg1, sp54, func_800F5794(charIndex, sp54, var_s0)) != 0)
		{
			return 1;
		}
	}
	return 0;
}

s32 func_8010CFBC(f32 arg0[3], s32 arg1, s32 arg2)
{
	s32 temp_s2;
	s32 var_s0;
	f32 sp54[3];
	s32 charIndex;
	f32 sp44[3];


	charIndex = character_getActiveIndex();
	temp_s2 = func_800F57C0(charIndex);
	ml_vec3f_copy(sp44, arg0);
	sp44[1] += (f32)arg1;
	for (var_s0 = 0; var_s0 < temp_s2; var_s0++)
	{
		if (func_800F0008(sp44, (f32)arg2, sp54, func_800F5794(charIndex, sp54, var_s0)) != 0)
		{
			return 1;
		}

	}
	return 0;
}

void func_8010D09C(s32 charIndex, f32 arg1[3], f32 arg2)
{
	f32 sp34[3];
	f32 sp28[3];
	f32 sp1C[3];
	f32 sp18;

	sp18 = 1.0f / time_getDelta();
	character_getCoords(charIndex, sp28);
	func_800F5A2C(charIndex, 8, sp34);
	ml_getdiff_vec3f(sp1C, sp28, sp34);
	ml_vec3f_apply_scale(sp1C, arg2 * sp18);
	ml_vec3f_sum(arg1, sp28, sp1C);
}

void func_8010D12C(s32 charIndex, f32 arg1[3], f32 arg2, s32 arg3)
{
	f32 sp44[3];
	f32 sp38[3];
	f32 sp2C[3];
	f32 sp20[3];
	f32 sp1C;

	sp1C = 1.0f / time_getDelta();
	character_getCoords(charIndex, sp38);
	func_800F5A2C(charIndex, 8, sp44);
	func_800F5A2C(charIndex, arg3, sp20);
	ml_vec3f_subtract(sp20, sp38);
	ml_getdiff_vec3f(sp2C, sp38, sp44);
	ml_vec3f_apply_scale(sp2C, arg2 * sp1C);
	ml_vec3f_sum(arg1, sp38, sp2C);
	ml_vec3f_add(arg1, sp20);
}

void func_8010D1E8(void)
{
	activePlayer_getCoords(D_80136F50);
	D_80136F5C = func_80090128();
	D_80136F5E = func_80090150();
	D_80136F60 = activePlayer_getTransformation();
	D_80136F64 = func_8008FF6C();
}

s32 func_8010D23C(void) {
	return (s32)D_80136F5C;
}

s32 func_8010D248(void) {
	return (s32)D_80136F5E;
}

void func_8010D254(f32 dst[3]) {
    ml_vec3f_copy(dst, D_80136F50);
}

s32 func_8010D278()
{
    return D_80136F60;
}

s32 func_8010D284()
{
    return D_80136F64;
}

s32 func_8010D290(s32 arg0)
{
	u32 activeCharIndex;
	u32 var_s0;

	activeCharIndex = character_getActiveIndex();
	if (activeCharIndex == -1U)
	{
		return -1;
	}
	if ((func_800F6438(activeCharIndex) != 0) && (character_includedInTransformMask(activeCharIndex, arg0) == 0))
	{
		return activeCharIndex;
	}
	var_s0 = 0;
	while (1) //I hate this
	{
		if ((var_s0 != activeCharIndex) && (func_800F6438(var_s0) != 0) && (character_includedInTransformMask(var_s0, arg0) == 0))
		{
			return var_s0;
		}
		var_s0++;
		if (var_s0 == 8)
			break;
	}
	return -1;
}

s32 func_8010D350(f32 arg0[3], f32 arg1[3], f32 arg2, s32 arg3)
{
	f32 sp9C[3];
	f32 sp90[3];
	f32 sp84[3];
	f32 sp78[3];
	f32 var_f20;
	f32 var_f22;
	f32 var_f24;
	s32 charIndex;
	ml_vec3f_copy(sp90, arg0);
	ml_vec3f_copy(sp84, arg1);
	var_f20 = arg2 * 2/*.0f*/;
	var_f22 = 55.0f + arg2;
	var_f24 = 120.0f;
	for (charIndex = 0; charIndex < character_getMaxCharacters(); charIndex++)
	{
		if ((func_800F6438(charIndex) != 0) && (charIndex != arg3))
		{
			character_getCoords(charIndex, sp9C);
			var_f24 += var_f20;
			sp9C[1] -= arg2;
			if (func_800F0734(sp90, sp84, sp9C, var_f22, var_f24, sp78, sp78) != 0)
			{
				return charIndex;
			}
		}
	}

	return -1U;
}

#pragma GLOBAL_ASM("asm/nonmatchings/core2/1EE5DF0/func_8010D490.s")

s32 func_8010D5DC(s32 arg0,s32 arg1)
{
    return event_sendToActorByMarker(arg0,0x32,arg1);
}

void func_8010D600(f32 arg0[3])
{
	if (func_8010D23C() != 0) 
	{
		activePlayer_getCoords(arg0);
		return;
	}
	camera_getCoords(arg0);
}

void func_8010D640(f32 arg0[3]) {
	if ((func_8010D23C() != 0) && (func_800DB9B0() == 0)) {
		activePlayer_getCoords(arg0);
		return;
	}
	camera_getCoords(arg0);
}

void func_8010D690(Actor* arg0)
{
	f32 sp24[3];

	func_8010D6E0(arg0, sp24, 0, func_80103F38(arg0, sp24) * func_8010A40C(arg0));
}

void func_8010D6E0(Actor* actor, f32* arg1, f32 arg2, f32 arg3)
{
	u32 charIndex;

	for (charIndex = 0; charIndex < 8; charIndex++)
	{
		if ((func_800F6438(charIndex) != 0) && ((func_800F682C(charIndex) == 0) || (func_80109EE0(actor, 1) != 0)))
		{
			func_800F4F34((s32)charIndex, arg1, arg2, arg3);
		}
	}
}