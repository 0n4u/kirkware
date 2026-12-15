/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6c5ab
 * RVA: 0xF6C5AB
 * Ghidra symbol: FUN_1e5ddb6c5ab
 * Signature: undefined FUN_1e5ddb6c5ab(void)
 */

void FUN_1e5ddb6c5ab(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  byte *in_RAX;
  undefined8 unaff_R14;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX >> 1 | *in_RAX << 7;
  *(undefined8 *)(param_3 + -8) = 0x6fcf9f20;
  *(undefined8 *)(param_3 + -0x10) = 0x6fd3cc76;
  *(undefined8 *)(param_3 + -0x10) = unaff_R14;
  *(undefined8 *)(param_3 + -8) = *(undefined8 *)(param_3 + -0x10);
  *(undefined8 *)(param_3 + -0x10) = unaff_R14;
  *(undefined8 *)(param_3 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,param_2,unaff_retaddr);
  return;
}

