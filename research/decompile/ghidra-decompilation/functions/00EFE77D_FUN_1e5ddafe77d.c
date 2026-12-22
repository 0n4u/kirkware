/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafe77d
 * RVA: 0xEFE77D
 * Ghidra symbol: FUN_1e5ddafe77d
 * Signature: undefined FUN_1e5ddafe77d(void)
 */

/* WARNING: This function may have set the stack pointer */

void FUN_1e5ddafe77d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

