#include "ba/snowball.h"

extern f32 D_80801020_basnowball[];
extern f32 D_80801038_basnowball[][2];
extern f32 D_80801068_basnowball[][2];

s32 basnowball_entrypoint_0() 
{
    return sizeof(BaSnowball);
}

void func_80800008_basnowball(PlayerState* self, s32 arg1)
{

    if (self->snowball->unk2D == 2)
    {
        baflag_clear(self, 0x3C);
        func_800FC74C(0x1CU);
    }
    self->snowball->unk2D = (u8)arg1;
    if (arg1 == 2)
    {
        baflag_set(self, 0x3C);
        func_800FC660(0x1C);
    }
}

f32 func_80800084_basnowball(s32 arg0)
{
    return D_80801020_basnowball[arg0];
}

void func_80800098_basnowball(PlayerState* self, s32 arg1, f32* arg2, f32* arg3)
{
    *arg2 = D_80801038_basnowball[arg1][0];
    *arg3 = D_80801038_basnowball[arg1][1];
}

void func_808000C0_basnowball(PlayerState* self)
{
    f32 sp24;
    f32 sp20;

    func_80800098_basnowball(self, player_getCurrentHealth(self), &sp24, &sp20);
    func_800959C8(self, sp24, sp20);
    func_8009590C(self, sp24);
}

void func_80800110_basnowball(PlayerState* self)
{
    s32 temp = player_getCurrentHealth(self);
    func_800A4D6C(self, D_80801068_basnowball[temp][0], D_80801068_basnowball[temp][1]);
}

void func_80800150_basnowball(PlayerState* self, s32 arg1)
{
    if (arg1 != self->snowball->unk14)
    {
        if ((arg1 != 1) && (arg1 == 2))
        {
            self->snowball->unk10 = ml_max_f(self->snowball->unkC, 300.0f);
        }
        self->snowball->unk14 = arg1;
    }
}

void func_808001B8_basnowball(PlayerState*, s32);
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/snowll/func_808001B8_basnowball.s")

void basnowball_entrypoint_1(PlayerState* self)
{
    func_80800008_basnowball(self, 0);
    func_8009E474(self);
    baflag_clear(self, 0x3C);
    player_setModelScale(self, 1.0f);
    func_80095A40(self);
    func_8009590C(self, 0.0f);
    _bawobble_entrypoint_2(self);
    func_800A4D6C(self, 1.0f, 1.0f);
}

void basnowball_entrypoint_2(PlayerState* self) {
    _bawobble_entrypoint_3(self);
    self->snowball->unk0 = 0.0f;
    self->snowball->unk4 = 7.5f;
    self->snowball->unk2D = 0;
    self->snowball->unk2C = 0;
    func_80800008_basnowball(self, 1);
    self->snowball->unkC = 0.0f;
    self->snowball->unk8 = 0.0f;
    self->snowball->unk14 = 0;
    func_80800150_basnowball(self, 2);
    self->snowball->unk28 = 0;
    func_808001B8_basnowball(self, 1);
    player_setModelScale(self, self->snowball->unk1C);
    func_8009E4AC(self);
    func_8009E55C(self, 0, self->snowball->unk1C * 50.0f);
    func_8009E55C(self, 1, 0.0f);
    func_808000C0_basnowball(self);
    func_80800110_basnowball(self);
}

f32 basnowball_entrypoint_3(PlayerState* self) {
    return self->snowball->unk8;
}

f32 basnowball_entrypoint_4(PlayerState* self) {
    return self->snowball->unk1C;
}

void basnowball_entrypoint_5(PlayerState* self) {
    ml_map_f((f32)player_getCurrentHealth(self), 1.0f, 5.0f, 0.0f, 1.0f);
}

s32 basnowball_entrypoint_6(PlayerState* self) {
    return player_getCurrentHealth(self) >= 5;
}

void basnowball_entrypoint_7(PlayerState* self) {
    self->snowball->unk2C = 1;
}

void basnowball_entrypoint_8(PlayerState* self, s32 arg1) {
    if (arg1 != 0) {
        func_80800150_basnowball(self, 2);
        return;
    }
    func_80800150_basnowball(self, 1);
}

void basnowball_entrypoint_9(PlayerState* self, f32 arg1) {
    self->snowball->unkC = arg1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/snowll/basnowball_entrypoint_10.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/snowll/func_808007CC_basnowball.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/snowll/func_8080099C_basnowball.s")

void basnowball_entrypoint_11(s32 arg0)
{
    func_800F796C(arg0, 0x3);
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ba/snowll/basnowball_entrypoint_12.s")
