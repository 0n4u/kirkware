/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd26a1
 * RVA: 0xFD26A1
 * Ghidra symbol: FUN_1e5ddbd26a1
 * Signature: undefined FUN_1e5ddbd26a1(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddbd26aa) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddbd277d */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbd26a1(undefined8 param_1,undefined8 param_2)

{
  byte *pbVar1;
  ulonglong in_RAX;
  
  pbVar1 = (byte *)((in_RAX ^ 0xfffffffffcc6942c) - 0x77);
  *pbVar1 = *pbVar1 | (byte)param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2);
  return;
}

