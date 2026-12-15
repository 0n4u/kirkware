/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc944ed
 * RVA: 0x10944ED
 * Ghidra symbol: FUN_1e5ddc944ed
 * Signature: undefined FUN_1e5ddc944ed(void)
 */

void FUN_1e5ddc944ed(void)

{
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  ulonglong in_R11;
  ulonglong *puVar1;
  ulonglong unaff_R15;
  undefined8 *unaff_retaddr;
  
  puVar1 = unaff_retaddr + 2;
  LOCK();
  UNLOCK();
  *unaff_retaddr = in_RAX;
  unaff_retaddr[1] = *unaff_retaddr;
  unaff_retaddr[4] = unaff_retaddr[1];
  unaff_retaddr[1] = 0x75390d58;
  *unaff_retaddr = unaff_RBX;
  unaff_retaddr[1] = *unaff_retaddr;
  unaff_retaddr[6] = unaff_retaddr[1];
  unaff_retaddr[1] = *puVar1;
  *unaff_retaddr = unaff_retaddr[1];
  *puVar1 = unaff_retaddr[3];
  unaff_retaddr[1] = *puVar1;
  unaff_retaddr[3] = unaff_R15;
  *puVar1 = unaff_R15;
  *puVar1 = *puVar1 ^ 0x3dfdf0b2;
  *puVar1 = in_R11;
  unaff_retaddr[3] = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

