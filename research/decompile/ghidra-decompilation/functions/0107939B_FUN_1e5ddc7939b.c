/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7939b
 * RVA: 0x107939B
 * Ghidra symbol: FUN_1e5ddc7939b
 * Signature: undefined FUN_1e5ddc7939b(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddc79464 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc7939b(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong in_RAX;
  longlong unaff_RBX;
  int unaff_R13D;
  char in_CF;
  
  *(char *)(in_RAX + 1) = *(char *)(in_RAX + 1) + '\x01';
  *(byte *)(unaff_RBX + -0x44) = *(byte *)(unaff_RBX + -0x44) & (char)in_RAX + 'o' + in_CF;
  *param_2 = *param_2 + unaff_R13D;
  in(0xfc);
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
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
  return;
}

