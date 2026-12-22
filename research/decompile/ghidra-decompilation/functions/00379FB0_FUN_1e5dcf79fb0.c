/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79fb0
 * RVA: 0x379FB0
 * Ghidra symbol: FUN_1e5dcf79fb0
 * Signature: undefined FUN_1e5dcf79fb0(void)
 */

void FUN_1e5dcf79fb0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1e5dcf79e20();
  if (iVar1 == 0) {
    *param_3 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}

