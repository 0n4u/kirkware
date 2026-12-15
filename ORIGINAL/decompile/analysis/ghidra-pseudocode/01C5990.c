/* Ghidra decompilation of payload RVA 0x1C5990.
   Recorded boundary 194 bytes; Ghidra body 194 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float * FUN_001c5990(longlong *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = 0.0;
  lVar3 = *param_1;
  if ((*(uint *)((longlong)param_1 + 0x14) & 1) == 0) {
    fVar5 = *(float *)(lVar3 + 0x3d84) * *(float *)(param_1 + 0x52);
    if (param_1[0x6d] != 0) {
      fVar5 = fVar5 * *(float *)(param_1[0x6d] + 0x290);
    }
    fVar5 = *(float *)(lVar3 + 0x3930) + *(float *)(lVar3 + 0x3930) + fVar5;
  }
  else {
    fVar5 = 0.0;
  }
  fVar5 = fVar5 + *(float *)((longlong)param_1 + 0x24);
  if ((*(uint *)((longlong)param_1 + 0x14) >> 10 & 1) != 0) {
    fVar4 = *(float *)(param_1 + 0x52) * *(float *)(lVar3 + 0x3d84);
    if (param_1[0x6d] != 0) {
      fVar4 = fVar4 * *(float *)(param_1[0x6d] + 0x290);
    }
    fVar4 = fVar4 + *(float *)(param_1 + 0x2d) +
            *(float *)(lVar3 + 0x3930) + *(float *)(lVar3 + 0x3930);
  }
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 6);
  *param_2 = fVar1;
  param_2[1] = fVar5;
  param_2[3] = fVar4 + fVar5;
  param_2[2] = fVar1 + fVar2;
  return param_2;
}

