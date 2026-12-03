#include "ba/kaztorpedo.h"

extern s32 D_80800420_bakaztorpedo;

s32 bakaztorpedo_entrypoint_0() 
{
    return sizeof(BaKazTorpedo);
}

f32 bakaztorpedo_entrypoint_1(PlayerState* self)
{
	return self->kazTorpedo->unk10;
}

void bakaztorpedo_entrypoint_2(PlayerState* self)
{
	func_8009EA08(self->kazTorpedo->unk10);
	func_800C2FDC(self->kazTorpedo->unk1C);
}

void bakaztorpedo_entrypoint_3(PlayerState* self)
{
	self->kazTorpedo->unk10 = 20.0f;
}

void bakaztorpedo_entrypoint_4(PlayerState* self)
{
	f32 temp_f0;

	self->kazTorpedo->unk8 = 0.0f;
	temp_f0 = self->kazTorpedo->unk8;
	self->kazTorpedo->unk4 = temp_f0;
	self->kazTorpedo->unk0 = temp_f0;
	self->kazTorpedo->unk10 = func_8009EA88();
	self->kazTorpedo->unkC = 1;
	self->kazTorpedo->unk18 = 0.0f;
	self->kazTorpedo->unk14 = (f32)self->kazTorpedo->unk18;
	self->kazTorpedo->unk1C = func_8009D454(self, 0, &D_80800420_bakaztorpedo);
}

void bakaztorpedo_entrypoint_5(PlayerState* self, f32 arg1, f32 arg2)
{
	self->kazTorpedo->unk4 = arg1;
	self->kazTorpedo->unk8 = arg2;
}

void bakaztorpedo_entrypoint_6(PlayerState* self, s32 arg1)
{
	self->kazTorpedo->unkC = arg1;
}

void bakaztorpedo_entrypoint_7(PlayerState* self, f32 arg1)
{
	self->kazTorpedo->unk18 = arg1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/kaztorpedo/bakaztorpedo_entrypoint_8.s")
