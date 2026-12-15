/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5fd2b
 * RVA: 0xE5FD2B
 * Ghidra symbol: FUN_1e5dda5fd2b
 * Signature: undefined FUN_1e5dda5fd2b(void)
 */

void FUN_1e5dda5fd2b(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  char *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  ulonglong unaff_RDI;
  undefined8 in_R11;
  undefined8 unaff_R12;
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  LOCK();
  UNLOCK();
  param_4[-1] = 0x63695fd3;
  param_4[-1] = unaff_R14;
  param_4[-2] = 0x3aeb4763;
  param_4[-2] = (ulonglong)in_RAX;
  param_4[2] = param_4[-2];
  uVar1 = param_4[-1];
  param_4[-2] = unaff_R12;
  param_4[-1] = unaff_RBX;
  param_4[4] = param_4[-1];
  param_4[-1] = *param_4;
  param_4[-2] = param_4[-1];
  param_4[-1] = unaff_RSI;
  *param_4 = unaff_RDI;
  *param_4 = *param_4 ^ (ulonglong)(param_4 + 2) ^ *param_4;
  uVar2 = *param_4;
  *(undefined8 *)(uVar2 - 8) = in_R11;
  *(undefined8 *)(uVar2 - 0x10) = uVar1;
  *(undefined8 *)(uVar2 - 0x18) = param_1;
  *(undefined8 *)(uVar2 - 8) = 0xc55ea;
  thunk_FUN_1e5dd995586(*(undefined8 *)(uVar2 - 0x18),param_2,param_3,unaff_retaddr);
  return;
}

