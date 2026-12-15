/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a010
 * RVA: 0xD7A010
 * Ghidra symbol: FUN_1e5dd97a010
 * Signature: undefined FUN_1e5dd97a010(void)
 */

void FUN_1e5dd97a010(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong *unaff_R15;
  longlong *plVar1;
  
  plVar1 = unaff_R15 + 1;
  *unaff_R15 = *plVar1;
  unaff_R15[-1] = *unaff_R15;
  *plVar1 = 0x1ecf98e0;
  *plVar1 = param_3;
  *unaff_R15 = (longlong)plVar1;
  FUN_1e5dd979428(param_1,param_2,*unaff_R15 + 0x10);
  return;
}

