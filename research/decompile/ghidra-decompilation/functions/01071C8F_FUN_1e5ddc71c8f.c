/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc71c8f
 * RVA: 0x1071C8F
 * Ghidra symbol: FUN_1e5ddc71c8f
 * Signature: undefined FUN_1e5ddc71c8f(void)
 */

void FUN_1e5ddc71c8f(undefined8 param_1,int *param_2)

{
  code *pcVar1;
  int unaff_EDI;
  byte in_CF;
  undefined8 unaff_retaddr;
  
  *param_2 = (*param_2 - unaff_EDI) - (uint)in_CF;
  pcVar1 = (code *)swi(1);
  (*pcVar1)(param_1,unaff_retaddr);
  return;
}

