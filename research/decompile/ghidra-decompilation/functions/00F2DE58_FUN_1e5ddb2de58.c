/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2de58
 * RVA: 0xF2DE58
 * Ghidra symbol: FUN_1e5ddb2de58
 * Signature: undefined FUN_1e5ddb2de58(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5ddb2deca */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb2de58(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 * 5 + 0x54);
  *pcVar1 = *pcVar1 + (char)param_1;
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
  thunk_FUN_1e5dd9a3586();
  return;
}

