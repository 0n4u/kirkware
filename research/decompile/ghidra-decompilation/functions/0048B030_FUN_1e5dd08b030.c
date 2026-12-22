/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b030
 * RVA: 0x48B030
 * Ghidra symbol: FUN_1e5dd08b030
 * Signature: undefined FUN_1e5dd08b030(void)
 */

ulonglong FUN_1e5dd08b030(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  iVar2 = FUN_1e5dd091390(*(undefined8 *)(param_1 + 0x30));
  return (ulonglong)(iVar2 + 1) + lVar1 + 7 & 0xfffffffffffffffc;
}

