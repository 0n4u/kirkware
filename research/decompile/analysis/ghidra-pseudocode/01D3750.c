/* Ghidra decompilation of payload RVA 0x1D3750.
   Recorded boundary 243 bytes; Ghidra body 243 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d3750(longlong param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  float fVar4;
  
  if ((param_3 == 0) || ((param_3 & (int)*(char *)(param_1 + 0xdd)) != 0)) {
    fVar1 = *(float *)(param_1 + 0x30);
    fVar2 = *(float *)(param_1 + 0x34);
    *(uint *)(param_1 + 0xdc) =
         (*(uint *)(param_1 + 0xdc) >> 8 & 0xf1) << 8 | *(uint *)(param_1 + 0xdc) & 0xffff00ff;
    uVar3 = 0;
    if (*param_2 <= 0.0) {
      uVar3 = 2;
    }
    *(undefined1 *)(param_1 + 0xd0) = uVar3;
    uVar3 = 0;
    if (param_2[1] <= 0.0) {
      uVar3 = 2;
    }
    *(undefined1 *)(param_1 + 0xd1) = uVar3;
    if (0.0 < *param_2) {
      fVar4 = (float)(int)*param_2;
      *(float *)(param_1 + 0x30) = fVar4;
    }
    else {
      *(undefined1 *)(param_1 + 0xd2) = 0;
      fVar4 = fVar1;
    }
    if (0.0 < param_2[1]) {
      *(float *)(param_1 + 0x34) = (float)(int)param_2[1];
    }
    else {
      *(undefined1 *)(param_1 + 0xd2) = 0;
    }
    if ((((fVar1 != fVar4) || (fVar2 != *(float *)(param_1 + 0x34))) &&
        ((*(uint *)(param_1 + 0x14) & 0x100) == 0)) && (*(float *)(_DAT_007ea8c8 + 0x5f14) <= 0.0))
    {
      *(undefined4 *)(_DAT_007ea8c8 + 0x5f14) = *(undefined4 *)(_DAT_007ea8c8 + 0x1c);
    }
  }
  return;
}

