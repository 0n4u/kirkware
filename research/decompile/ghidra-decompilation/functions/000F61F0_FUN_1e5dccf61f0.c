/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf61f0
 * RVA: 0xF61F0
 * Ghidra symbol: FUN_1e5dccf61f0
 * Signature: undefined FUN_1e5dccf61f0(void)
 */

undefined8 FUN_1e5dccf61f0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_30,"serve");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  (*DAT_1e5dd3ea590)(param_1,SUB84((double)*(ushort *)(lVar2 + 0x98),0));
  return 1;
}

