/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6a6ec
 * RVA: 0xE6A6EC
 * Ghidra symbol: FUN_1e5dda6a6ec
 * Signature: undefined FUN_1e5dda6a6ec(void)
 */

void FUN_1e5dda6a6ec(undefined8 param_1)

{
  longlong lVar1;
  char *in_RAX;
  undefined8 unaff_RBX;
  undefined8 unaff_R13;
  undefined8 *unaff_retaddr;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  in_RAX[-0x79] = in_RAX[-0x79] + (char)param_1;
  unaff_retaddr[-1] = CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '$');
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[3] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_RBX;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[5] = *unaff_retaddr;
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[2] = 0x7bb3fa53;
  unaff_retaddr[2] = param_1;
  unaff_retaddr[1] = param_1;
  unaff_retaddr[1] = unaff_retaddr[1] + -0x5fbdf378;
  lVar1 = unaff_retaddr[1];
  unaff_retaddr[1] = unaff_R13;
  *unaff_retaddr = 0xbc4fa;
  unaff_retaddr[2] = *unaff_retaddr;
  thunk_FUN_1e5dd9a3586(lVar1 + 0x5fbdf378);
  return;
}

