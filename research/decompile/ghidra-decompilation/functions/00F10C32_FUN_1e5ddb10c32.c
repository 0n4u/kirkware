/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb10c32
 * RVA: 0xF10C32
 * Ghidra symbol: FUN_1e5ddb10c32
 * Signature: undefined FUN_1e5ddb10c32(void)
 */

void FUN_1e5ddb10c32(char param_1)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  undefined8 unaff_retaddr;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x77);
  *pcVar1 = *pcVar1 + param_1;
  thunk_FUN_1e5dd94d2b5(unaff_retaddr);
  return;
}

