/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9d9dc
 * RVA: 0x109D9DC
 * Ghidra symbol: FUN_1e5ddc9d9dc
 * Signature: undefined FUN_1e5ddc9d9dc(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff8 : 0x01e5ddc9da2c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc9d9dc(char param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  longlong in_RAX;
  longlong unaff_RDI;
  
  pcVar1 = (char *)(unaff_RDI + 0x1c + in_RAX * 4);
  *pcVar1 = *pcVar1 + param_1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd999586(param_1,param_2,param_3,param_4);
  return;
}

