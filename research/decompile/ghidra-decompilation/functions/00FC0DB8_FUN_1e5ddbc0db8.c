/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc0db8
 * RVA: 0xFC0DB8
 * Ghidra symbol: FUN_1e5ddbc0db8
 * Signature: undefined FUN_1e5ddbc0db8(void)
 */

void FUN_1e5ddbc0db8(char param_1)

{
  char *pcVar1;
  undefined1 in_AL;
  undefined7 in_register_00000001;
  undefined8 unaff_retaddr;
  
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x77);
  *pcVar1 = *pcVar1 + param_1;
  thunk_FUN_1e5dd97d586(unaff_retaddr);
  return;
}

