/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ee80
 * RVA: 0x35EE80
 * Ghidra symbol: thunk_FUN_1e5dcf5ee90
 * Signature: undefined thunk_FUN_1e5dcf5ee90(void)
 */

void thunk_FUN_1e5dcf5ee90(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x4e2b,FUN_1e5dcf622f0);
  lVar1 = *(longlong *)(param_1 + 0x110);
  *(undefined8 *)(lVar1 + 0x98) = *param_2;
  FUN_1e5dcf5e5e0(lVar1 + 0xa0,param_2 + 1);
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x2711,*(longlong *)(param_1 + 0x110) + 0x98);
  return;
}

