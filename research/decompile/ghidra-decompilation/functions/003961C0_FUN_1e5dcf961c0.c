/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf961c0
 * RVA: 0x3961C0
 * Ghidra symbol: FUN_1e5dcf961c0
 * Signature: undefined FUN_1e5dcf961c0(void)
 */

void FUN_1e5dcf961c0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*param_1 + 0x98);
  if (param_1[0x33] != 0) {
    FUN_1e5dcf8c8c0();
    param_1[0x33] = 0;
  }
  FUN_1e5dcf7cd10(uVar1,param_1[0x28]);
  param_1[0x28] = 0;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
  FUN_1e5dcf7cd10(uVar1,param_1[0x2a]);
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  FUN_1e5dcf95130(param_1 + 0x2b);
  FUN_1e5dcf7cd10(uVar1,param_1[0x15]);
  param_1[0x15] = 0;
  FUN_1e5dcf7cd10(uVar1,param_1[0x17]);
  param_1[0x17] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x34] = -1;
  return;
}

