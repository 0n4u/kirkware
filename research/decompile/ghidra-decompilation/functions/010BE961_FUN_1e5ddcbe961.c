/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcbe961
 * RVA: 0x10BE961
 * Ghidra symbol: FUN_1e5ddcbe961
 * Signature: undefined FUN_1e5ddcbe961(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5ddcbe9fa */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddcbe961(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 unaff_retaddr;
  
  pcVar1 = (char *)(param_1 * 5 + 4);
  *pcVar1 = *pcVar1 + (char)param_1;
  DAT_0000003b = DAT_0000003b + 'v';
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a5586((char)param_1,param_2,unaff_retaddr,param_4);
  return;
}

