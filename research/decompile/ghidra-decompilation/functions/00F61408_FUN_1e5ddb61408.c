/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb61408
 * RVA: 0xF61408
 * Ghidra symbol: FUN_1e5ddb61408
 * Signature: undefined FUN_1e5ddb61408(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddb61447 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb61408(undefined8 param_1)

{
  longlong in_RAX;
  
  *(char *)(in_RAX + -0x77) = *(char *)(in_RAX + -0x77) + (char)param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97624d(param_1);
  return;
}

