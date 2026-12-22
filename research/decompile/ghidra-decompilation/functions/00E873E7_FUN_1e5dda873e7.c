/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda873e7
 * RVA: 0xE873E7
 * Ghidra symbol: FUN_1e5dda873e7
 * Signature: undefined FUN_1e5dda873e7(void)
 */

void FUN_1e5dda873e7(char param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  char in_AL;
  undefined7 in_register_00000001;
  undefined1 *unaff_RDI;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x77);
  *pcVar1 = *pcVar1 + param_1;
  uVar2 = in(param_2);
  *unaff_RDI = uVar2;
  thunk_FUN_1e5dd997586();
  return;
}

