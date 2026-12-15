/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7780
 * RVA: 0x1C7780
 * Ghidra symbol: FUN_1e5dcdc7780
 * Signature: undefined FUN_1e5dcdc7780(void)
 */

void FUN_1e5dcdc7780(int param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  puVar1 = (undefined4 *)(DAT_1e5dd3ea8c8 + 0x39d4 + (longlong)param_1 * 0x10);
  local_18 = *puVar1;
  uStack_14 = puVar1[1];
  uStack_10 = puVar1[2];
  fStack_c = (float)puVar1[3] * param_2 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  FUN_1e5dcdc7170(&local_18);
  return;
}

