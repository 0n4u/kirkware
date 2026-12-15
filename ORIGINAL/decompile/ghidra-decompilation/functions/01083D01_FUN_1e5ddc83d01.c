/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc83d01
 * RVA: 0x1083D01
 * Ghidra symbol: FUN_1e5ddc83d01
 * Signature: undefined FUN_1e5ddc83d01(void)
 */

void FUN_1e5ddc83d01(void)

{
  longlong lVar1;
  longlong *in_RAX;
  undefined8 unaff_RBP;
  undefined8 unaff_R14;
  longlong unaff_R15;
  
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  *in_RAX = in_RAX[1];
  *in_RAX = unaff_R15;
  in_RAX[-1] = (longlong)in_RAX;
  LOCK();
  *in_RAX = in_RAX[-1] + 0x10;
  UNLOCK();
  lVar1 = *in_RAX;
  *(undefined8 *)(lVar1 + -8) = unaff_R14;
  *(undefined8 *)(lVar1 + -0x10) = unaff_R14;
  *(longlong *)(lVar1 + -0x10) = *(longlong *)(lVar1 + -0x10) + -0x5e7d63ae;
  *(undefined8 *)(lVar1 + -0x10) = unaff_RBP;
  *(undefined8 *)(lVar1 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586();
  return;
}

