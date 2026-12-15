/* Ghidra decompilation of payload RVA 0x1D8B20.
   Recorded boundary 195 bytes; Ghidra body 195 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_001d8b20(float *param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar4 = _DAT_007ea8c8;
  lVar3 = **(longlong **)(_DAT_007ea8c8 + 0x4b10);
  fVar1 = *(float *)(lVar3 + 8);
  fVar2 = *(float *)(lVar3 + 4);
  fVar5 = fVar1 + *(float *)(lVar3 + 0x10);
  fVar8 = fVar2 + *(float *)(lVar3 + 0xc);
  *param_1 = fVar2;
  param_1[1] = fVar1;
  param_1[3] = fVar5;
  param_1[2] = fVar8;
  fVar7 = *(float *)(lVar4 + 0x39c0);
  fVar6 = *(float *)(lVar4 + 0x39bc);
  if (fVar5 - fVar1 <= fVar7 + fVar7) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = (float)((uint)fVar7 ^ _DAT_00684080);
  }
  if (fVar8 - fVar2 <= fVar6 + fVar6) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = (float)((uint)fVar6 ^ _DAT_00684080);
  }
  *param_1 = fVar2 - fVar6;
  param_1[2] = fVar6 + fVar8;
  param_1[1] = fVar1 - fVar7;
  param_1[3] = fVar7 + param_1[3];
  return param_1;
}

