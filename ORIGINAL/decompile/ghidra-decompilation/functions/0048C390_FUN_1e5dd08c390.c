/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08c390
 * RVA: 0x48C390
 * Ghidra symbol: FUN_1e5dd08c390
 * Signature: undefined FUN_1e5dd08c390(void)
 */

ulonglong FUN_1e5dd08c390(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  iVar2 = FUN_1e5dd091390(*(undefined8 *)(param_1 + 0x18));
  return (ulonglong)(iVar2 + 1) + lVar1 + 7 & 0xfffffffffffffffc;
}

