/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacd31c
 * RVA: 0xECD31C
 * Ghidra symbol: FUN_1e5ddacd31c
 * Signature: undefined FUN_1e5ddacd31c(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc0 : 0x01e5ddacd455 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddacd31c(byte param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  int in_EAX;
  longlong lVar2;
  
  lVar2 = CONCAT71((int7)((ulonglong)param_2 >> 8),0xd5);
  pcVar1 = (char *)(lVar2 + -0x183cec72);
  *pcVar1 = (*pcVar1 - param_1) - ((uint)(in_EAX >> (param_1 & 0x1f)) < 0x1c1d1c68);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97b586(param_1,lVar2,param_3,param_4);
  return;
}

