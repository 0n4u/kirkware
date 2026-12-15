/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd7df0
 * RVA: 0x1D7DF0
 * Ghidra symbol: FUN_1e5dcdd7df0
 * Signature: undefined FUN_1e5dcdd7df0(void)
 */

void FUN_1e5dcdd7df0(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((char)param_2 < '\0') {
    FUN_1e5dcdd7d70(0);
    return;
  }
  uVar1 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),param_1);
  FUN_1e5dcdd7d70(uVar1,param_2);
  return;
}

