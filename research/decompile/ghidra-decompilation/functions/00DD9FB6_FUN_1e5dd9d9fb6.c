/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9d9fb6
 * RVA: 0xDD9FB6
 * Ghidra symbol: FUN_1e5dd9d9fb6
 * Signature: undefined FUN_1e5dd9d9fb6(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5dd9da07f */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd9d9fb6(char param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  char *in_RAX;
  undefined1 *unaff_RDI;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x77] = in_RAX[-0x77] + param_1;
  uVar1 = in((short)param_2);
  *unaff_RDI = uVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd9a3586(param_1,param_2,param_3);
  return;
}

