/* Ghidra decompilation of payload RVA 0x1D35B0.
   Recorded boundary 349 bytes; Ghidra body 349 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d35b0(longlong param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((param_3 == 0) || ((param_3 & (int)*(char *)(param_1 + 0xdc)) != 0)) {
    fVar4 = *(float *)(param_1 + 0x20);
    fVar3 = *(float *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0xe0) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0xe4) = 0x7f7fffff;
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffff1;
    fVar1 = *param_2;
    fVar2 = param_2[1];
    *(float *)(param_1 + 0x20) = (float)(int)fVar1;
    fVar4 = (float)(int)fVar1 - fVar4;
    *(float *)(param_1 + 0x24) = (float)(int)fVar2;
    fVar3 = (float)(int)fVar2 - fVar3;
    if ((fVar4 != 0.0) || (fVar3 != 0.0)) {
      if (((*(uint *)(param_1 + 0x14) & 0x100) == 0) && (*(float *)(_DAT_007ea8c8 + 0x5f14) <= 0.0))
      {
        *(undefined4 *)(_DAT_007ea8c8 + 0x5f14) = *(undefined4 *)(_DAT_007ea8c8 + 0x1c);
      }
      *(float *)(param_1 + 0x100) = fVar4 + *(float *)(param_1 + 0x100);
      *(float *)(param_1 + 0x104) = fVar3 + *(float *)(param_1 + 0x104);
      *(float *)(param_1 + 0x118) = fVar4 + *(float *)(param_1 + 0x118);
      *(float *)(param_1 + 0x11c) = fVar3 + *(float *)(param_1 + 0x11c);
      *(float *)(param_1 + 0x120) = fVar4 + *(float *)(param_1 + 0x120);
      *(float *)(param_1 + 0x110) = fVar4 + *(float *)(param_1 + 0x110);
      *(float *)(param_1 + 0x124) = fVar3 + *(float *)(param_1 + 0x124);
      *(float *)(param_1 + 0x114) = fVar3 + *(float *)(param_1 + 0x114);
    }
  }
  return;
}

