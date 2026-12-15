/* Ghidra decompilation of payload RVA 0x5F00.
   Recorded boundary 273 bytes; Ghidra body 273 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00005f00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *param_1 * _DAT_0068317c;
  fVar1 = (float)FUN_00566ed0(fVar5);
  fVar4 = param_1[1] * _DAT_0068317c;
  fVar2 = (float)FUN_00566ed0(fVar4);
  fVar2 = fVar2 * fVar1;
  fVar4 = (float)FUN_00569290(fVar4);
  fVar4 = fVar4 * fVar1;
  uVar3 = FUN_00569290(fVar5);
  fVar5 = (float)(uVar3 ^ _DAT_00684080);
  fVar1 = fVar4 * fVar4 + fVar2 * fVar2 + fVar5 * fVar5;
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_005695e0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  fVar1 = _DAT_006832b0 / (fVar1 + _DAT_00683140);
  *param_2 = fVar1 * fVar2;
  param_2[1] = fVar1 * fVar4;
  param_2[2] = fVar1 * fVar5;
  return;
}

