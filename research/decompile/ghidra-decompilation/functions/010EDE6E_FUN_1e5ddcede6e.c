/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcede6e
 * RVA: 0x10EDE6E
 * Ghidra symbol: FUN_1e5ddcede6e
 * Signature: undefined FUN_1e5ddcede6e(void)
 */

void FUN_1e5ddcede6e(void)

{
  char *pcVar1;
  undefined1 in_AL;
  char in_AH;
  undefined6 in_register_00000002;
  longlong unaff_RDI;
  
  pcVar1 = (char *)(unaff_RDI + CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) * 4);
  *pcVar1 = *pcVar1 + in_AH;
  return;
}

