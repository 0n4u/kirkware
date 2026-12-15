/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97967f
 * RVA: 0xD7967F
 * Ghidra symbol: FUN_1e5dd97967f
 * Signature: undefined FUN_1e5dd97967f(void)
 */

void FUN_1e5dd97967f(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  uVar1 = *unaff_retaddr;
  *unaff_retaddr = 0x7dbe67a0;
  *unaff_retaddr = param_3;
  FUN_1e5dd979f8a(param_1,uVar1,unaff_retaddr + 2);
  return;
}

