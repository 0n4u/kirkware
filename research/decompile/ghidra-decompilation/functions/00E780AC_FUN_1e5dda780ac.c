/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda780ac
 * RVA: 0xE780AC
 * Ghidra symbol: FUN_1e5dda780ac
 * Signature: undefined FUN_1e5dda780ac(void)
 */

void FUN_1e5dda780ac(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong in_RAX;
  ulonglong unaff_RBX;
  undefined8 unaff_RSI;
  ulonglong *unaff_retaddr;
  
  *unaff_retaddr = in_RAX;
  unaff_retaddr[1] = *unaff_retaddr;
  unaff_retaddr[4] = unaff_retaddr[1];
  unaff_retaddr[1] = unaff_RSI;
  *unaff_retaddr = 0x7d5e63ae;
  *unaff_retaddr = unaff_RBX;
  *unaff_retaddr = *unaff_retaddr ^ 0x747f15be;
  unaff_retaddr[6] = *unaff_retaddr ^ 0x747f15be;
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[2] = unaff_retaddr[3];
  unaff_retaddr[1] = unaff_retaddr[2];
  unaff_retaddr[2] = unaff_retaddr[1];
  unaff_retaddr[3] = unaff_retaddr[2];
  unaff_retaddr[2] = param_3;
  unaff_retaddr[3] = 0x1940e;
  thunk_FUN_1e5dd99b586(param_1,param_2,unaff_retaddr[2]);
  return;
}

