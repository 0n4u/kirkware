/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb7a60
 * RVA: 0x3B7A60
 * Ghidra symbol: FUN_1e5dcfb7a60
 * Signature: undefined FUN_1e5dcfb7a60(void)
 */

void FUN_1e5dcfb7a60(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = *param_1;
    FUN_1e5dcf7cd10(uVar1,param_1[0xf]);
    param_1[0xf] = 0;
    FUN_1e5dcf7cd10(uVar1,param_1[0x11]);
    param_1[0x11] = 0;
  }
  return;
}

