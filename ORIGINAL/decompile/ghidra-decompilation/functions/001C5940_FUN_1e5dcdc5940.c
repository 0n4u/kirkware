/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc5940
 * RVA: 0x1C5940
 * Ghidra symbol: FUN_1e5dcdc5940
 * Signature: undefined FUN_1e5dcdc5940(void)
 */

float FUN_1e5dcdc5940(longlong *param_1)

{
  float fVar1;
  float fVar2;
  
  if ((*(uint *)((longlong)param_1 + 0x14) & 0x400) != 0) {
    fVar2 = *(float *)(*param_1 + 0x3d84) * *(float *)(param_1 + 0x52);
    if (param_1[0x6d] != 0) {
      fVar2 = fVar2 * *(float *)(param_1[0x6d] + 0x290);
    }
    fVar1 = *(float *)(*param_1 + 0x3930);
    return fVar2 + *(float *)(param_1 + 0x2d) + fVar1 + fVar1;
  }
  return 0.0;
}

