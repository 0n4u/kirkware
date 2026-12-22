/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ed00
 * RVA: 0x35ED00
 * Ghidra symbol: FUN_1e5dcf5ed00
 * Signature: undefined FUN_1e5dcf5ed00(void)
 */

void FUN_1e5dcf5ed00(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x4e6f,FUN_1e5dcf622f0);
  lVar1 = *(longlong *)(param_1 + 0x110);
  *(undefined8 *)(lVar1 + 0x50) = *param_2;
  FUN_1e5dcf5e5e0(lVar1 + 0x58,param_2 + 1);
  FUN_1e5dcfe2a90(**(undefined8 **)(param_1 + 0x48),0x272d,*(longlong *)(param_1 + 0x110) + 0x50);
  return;
}

