/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc58f0
 * RVA: 0x1C58F0
 * Ghidra symbol: FUN_1e5dcdc58f0
 * Signature: undefined FUN_1e5dcdc58f0(void)
 */

float FUN_1e5dcdc58f0(longlong *param_1)

{
  float fVar1;
  float fVar2;
  
  if ((*(byte *)((longlong)param_1 + 0x14) & 1) != 0) {
    return 0.0;
  }
  fVar2 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
  if (param_1[0x6d] != 0) {
    fVar2 = fVar2 * *(float *)(param_1[0x6d] + 0x290);
  }
  fVar1 = *(float *)(*param_1 + 0x3930);
  return fVar1 + fVar1 + fVar2;
}

