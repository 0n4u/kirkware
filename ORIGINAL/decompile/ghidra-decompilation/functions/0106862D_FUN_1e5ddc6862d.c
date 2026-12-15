/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6862d
 * RVA: 0x106862D
 * Ghidra symbol: FUN_1e5ddc6862d
 * Signature: undefined FUN_1e5ddc6862d(void)
 */

void FUN_1e5ddc6862d(char param_1)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  longlong unaff_RDI;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(unaff_RDI + 0x2c + CONCAT71(in_register_00000001,in_AL) * 4);
  *pcVar1 = *pcVar1 + param_1;
  thunk_FUN_1e5dd97d586();
  return;
}

