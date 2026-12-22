/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda96885
 * RVA: 0xE96885
 * Ghidra symbol: FUN_1e5dda96885
 * Signature: undefined FUN_1e5dda96885(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff8 : 0x01e5dda9695f */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda96885(char param_1,undefined2 param_2)

{
  char *in_RAX;
  undefined8 unaff_retaddr;
  
  out(param_2,(int)in_RAX);
  *in_RAX = *in_RAX + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x77] = in_RAX[-0x77] + param_1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd94d2b5(unaff_retaddr);
  return;
}

