/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc58c0
 * RVA: 0x1C58C0
 * Ghidra symbol: FUN_1e5dcdc58c0
 * Signature: undefined FUN_1e5dcdc58c0(void)
 */

float FUN_1e5dcdc58c0(longlong *param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
  if (param_1[0x6d] != 0) {
    fVar1 = fVar1 * *(float *)(param_1[0x6d] + 0x290);
  }
  return fVar1;
}

