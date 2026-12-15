/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddccd7f6
 * RVA: 0x10CD7F6
 * Ghidra symbol: FUN_1e5ddccd7f6
 * Signature: undefined FUN_1e5ddccd7f6(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddccd7f6(undefined8 param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 in_RAX;
  
  uVar2 = in(param_2);
  pbVar1 = (byte *)(CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar2) + -0x75);
  *pbVar1 = *pbVar1 | (byte)((ulonglong)param_1 >> 8);
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a5586();
  return;
}

