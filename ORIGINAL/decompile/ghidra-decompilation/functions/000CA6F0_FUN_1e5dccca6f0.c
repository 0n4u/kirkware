/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca6f0
 * RVA: 0xCA6F0
 * Ghidra symbol: FUN_1e5dccca6f0
 * Signature: undefined FUN_1e5dccca6f0(void)
 */

undefined8 FUN_1e5dccca6f0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_30,"cusercmd");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  *(undefined4 *)(lVar2 + 0x20) = 0;
  return 0;
}

