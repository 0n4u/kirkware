/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc2a00
 * RVA: 0x1C2A00
 * Ghidra symbol: FUN_1e5dcdc2a00
 * Signature: undefined FUN_1e5dcdc2a00(void)
 */

void FUN_1e5dcdc2a00(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0x10);
  fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x14);
  if ((DAT_1e5dd76b788 != (int)fVar1) || (DAT_1e5dd76b6f8 != (int)fVar2)) {
    FUN_1e5dcdc1f60();
    DAT_1e5dd76b6f8 = (int)fVar2;
    DAT_1e5dd76b788 = (int)fVar1;
  }
  return;
}

