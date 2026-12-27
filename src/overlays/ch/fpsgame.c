#include "ch/fpsgame.h"

extern ActorData D_808021A0_chfpsgame;
ActorData* chfpsgame_entrypoint_0()
{
    return &D_808021A0_chfpsgame;
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
}FPSGAMESTRUCT_1;

void func_8080000C_chfpsgame(Actor* arg0, s32 arg1, s32 arg2)
{
    FPSGAMESTRUCT_1* temp_v0;

    temp_v0 = actor_getAdditionalMem(arg0, 0U);
    if (arg2 != 0) {
        temp_v0->unk4 = (s32)(temp_v0->unk4 | (1 << arg1));
        return;
    }
    temp_v0->unk4 = (s32)(temp_v0->unk4 & ~(1 << arg1));
}

s32 func_80800074_chfpsgame(Actor* arg0, s32 arg1)
{
    s32 var_v1;

    if (((FPSGAMESTRUCT_1*)actor_getAdditionalMem(arg0, 0U))->unk4 & (1 << arg1))
    {
        var_v1 = 1;
    }
    else
    {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_808000BC_chfpsgame(s32 arg0)
{
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v1;

    var_s1 = 0;
    var_s0 = 0;
    for (var_s0 = 0; var_s0 < _gcstatusDll_entrypoint_11(); var_s0++)
    {
        temp_v0 = func_80016BBC(var_s0, arg0);
        var_s1 |= temp_v0;
    }
    if (var_s1 != 0)
    {
        var_v1 = 1;
    }
    else
    {
        var_v1 = 0;
    }
    return var_v1;
}

void func_80800138_chfpsgame(s32 arg0)
{
    s32 charIndex;


    for (charIndex = 0; charIndex < character_getMaxCharacters(); charIndex++)
    {
        if (character_existsAtIndex(charIndex) != 0)
        {
            func_800F7F98((u32)charIndex, arg0);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_8080019C_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808002FC_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808003D0_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808004E0_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808005B0_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808006A8_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_8080075C_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808008D4_chfpsgame.s")

void func_8080090C_chfpsgame(s32 arg0) 
{
}
#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80800914_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80800BCC_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80800CF8_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80800FF4_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_8080121C_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808012CC_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_8080135C_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808013DC_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808015EC_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801758_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801780_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801814_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808018B0_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_808018E0_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801A8C_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801ADC_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801B30_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801C5C_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801C9C_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801D40_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801DF0_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80801F34_chfpsgame.s")

#pragma GLOBAL_ASM("asm/nonmatchings/overlays/ch/fpsgame/func_80802020_chfpsgame.s")
