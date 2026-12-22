/* Ghidra decompilation of payload RVA 0xCB90.
   Recorded boundary 170 bytes; Ghidra body 170 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0000cb90(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = (float)FUN_00567440((param_3[1] - param_2[1]) + _DAT_00683650);
  fVar4 = 0.0;
  if (fVar3 < 0.0) {
    fVar3 = fVar3 + _DAT_006836a0;
  }
  fVar5 = 0.0;
  if (param_5 != 0.0) {
    fVar5 = (float)((uint)(fVar3 - _DAT_00683650) ^ _DAT_00684080) / param_5;
  }
  if (param_4 != 0.0) {
    fVar4 = (fVar1 - fVar2) / param_4;
  }
  *param_1 = fVar5;
  param_1[1] = fVar4;
  param_1[2] = 0.0;
  return param_1;
}

