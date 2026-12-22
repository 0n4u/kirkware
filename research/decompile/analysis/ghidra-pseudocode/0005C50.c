/* Ghidra decompilation of payload RVA 0x5C50.
   Recorded boundary 137 bytes; Ghidra body 137 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00005c50(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float afStackX_8 [2];
  float afStackX_10 [6];
  
  afStackX_10[0] = 89.0;
  afStackX_8[0] = -89.0;
  pfVar2 = afStackX_8;
  if (_DAT_006837b8 <= *param_1) {
    pfVar2 = param_1;
  }
  pfVar1 = afStackX_10;
  if (*param_1 <= _DAT_00683608) {
    pfVar1 = pfVar2;
  }
  *param_1 = *pfVar1;
  fVar3 = (float)FUN_00567440(param_1[1] + _DAT_00683650);
  if (fVar3 < 0.0) {
    fVar3 = fVar3 + _DAT_006836a0;
  }
  fVar3 = fVar3 - _DAT_00683650;
  param_1[2] = 0.0;
  param_1[1] = fVar3;
  return;
}

