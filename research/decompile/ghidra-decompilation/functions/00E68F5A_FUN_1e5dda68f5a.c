/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda68f5a
 * RVA: 0xE68F5A
 * Ghidra symbol: FUN_1e5dda68f5a
 * Signature: undefined FUN_1e5dda68f5a(void)
 */

void FUN_1e5dda68f5a(undefined8 param_1)

{
  code *pcVar1;
  undefined8 unaff_retaddr;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)(param_1,unaff_retaddr);
  return;
}

