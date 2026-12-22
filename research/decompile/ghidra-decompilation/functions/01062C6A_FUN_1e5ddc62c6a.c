/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc62c6a
 * RVA: 0x1062C6A
 * Ghidra symbol: FUN_1e5ddc62c6a
 * Signature: undefined FUN_1e5ddc62c6a(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddc62d7c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc62c6a(longlong param_1,undefined8 param_2)

{
  byte *pbVar1;
  longlong unaff_RBX;
  
  *(char *)(unaff_RBX + -0x7cb763f0) = *(char *)(unaff_RBX + -0x7cb763f0) + '\x01';
  in((short)param_2);
  pbVar1 = (byte *)(param_1 * 5 + 0x2c);
  *pbVar1 = *pbVar1 | (byte)param_1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586((byte)param_1,param_2);
  return;
}

