/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb499ae
 * RVA: 0xF499AE
 * Ghidra symbol: FUN_1e5ddb499ae
 * Signature: undefined FUN_1e5ddb499ae(void)
 */

void FUN_1e5ddb499ae(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 in_RAX;
  undefined8 unaff_RBX;
  char in_CF;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = 0x77fff89e;
  unaff_retaddr[-3] = CONCAT71((int7)((ulonglong)in_RAX >> 8),((char)in_RAX + -0x24) - in_CF);
  unaff_retaddr[-2] = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  unaff_retaddr[2] = unaff_retaddr[-1];
  unaff_retaddr[-1] = 0x6fffb7d0;
  unaff_retaddr[-3] = unaff_RBX;
  unaff_retaddr[-2] = unaff_retaddr[-3];
  unaff_retaddr[-1] = unaff_retaddr[-2];
  unaff_retaddr[4] = unaff_retaddr[-1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = 0x66fb7e68;
  unaff_retaddr[1] = param_4;
  *unaff_retaddr = param_4;
  uVar1 = *unaff_retaddr;
  *unaff_retaddr = param_2;
  unaff_retaddr[1] = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,*unaff_retaddr,param_3,uVar1);
  return;
}

