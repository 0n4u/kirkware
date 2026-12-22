/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc61fca
 * RVA: 0x1061FCA
 * Ghidra symbol: FUN_1e5ddc61fca
 * Signature: undefined FUN_1e5ddc61fca(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x01e5ddc6202c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc61fca(byte param_1,undefined8 param_2)

{
  longlong in_RAX;
  longlong unaff_RBX;
  
  *(byte *)(in_RAX + -0x7d) = *(byte *)(in_RAX + -0x7d) | param_1;
  in((short)param_2);
  *(byte *)(unaff_RBX + -0x71) = *(byte *)(unaff_RBX + -0x71) | (byte)param_2;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2);
  return;
}

