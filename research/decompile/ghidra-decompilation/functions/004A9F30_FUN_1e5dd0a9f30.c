/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a9f30
 * RVA: 0x4A9F30
 * Ghidra symbol: FUN_1e5dd0a9f30
 * Signature: undefined FUN_1e5dd0a9f30(void)
 */

undefined1 FUN_1e5dd0a9f30(longlong param_1)

{
  undefined1 uVar1;
  
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x628);
  *(undefined1 *)(param_1 + 0x628) = 0;
  UNLOCK();
  return uVar1;
}

