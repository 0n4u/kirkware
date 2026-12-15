/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c8c0
 * RVA: 0x38C8C0
 * Ghidra symbol: FUN_1e5dcf8c8c0
 * Signature: undefined FUN_1e5dcf8c8c0(void)
 */

void FUN_1e5dcf8c8c0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = param_1[2];
  *(undefined4 *)(param_1 + 0x52) = 0;
  FUN_1e5dcf7cd10(uVar1,param_1[5]);
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_1e5dcf7cd10(uVar1,param_1[0x48]);
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x47) = 0;
  FUN_1e5dcf7cd10(uVar1,param_1[0x5c]);
  param_1[0x5c] = 0;
  *(undefined2 *)(param_1 + 0x5b) = 0;
  FUN_1e5dcf7cd10(uVar1,param_1[0x51]);
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  FUN_1e5dcf7cd10(uVar1,param_1[0x4a]);
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_1e5dcf7cd10(uVar1,param_1);
  return;
}

