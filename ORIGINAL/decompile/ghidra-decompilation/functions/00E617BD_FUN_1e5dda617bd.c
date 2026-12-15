/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda617bd
 * RVA: 0xE617BD
 * Ghidra symbol: FUN_1e5dda617bd
 * Signature: undefined FUN_1e5dda617bd(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000018 : 0x01e5dda618ac */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda617bd(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char *in_RAX;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9ab586(param_1,param_2,param_3);
  return;
}

