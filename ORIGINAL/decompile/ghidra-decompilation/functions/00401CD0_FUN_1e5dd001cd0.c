/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001cd0
 * RVA: 0x401CD0
 * Ghidra symbol: FUN_1e5dd001cd0
 * Signature: undefined FUN_1e5dd001cd0(void)
 */

bool FUN_1e5dd001cd0(longlong param_1)

{
  char cVar1;
  
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x60))();
    return cVar1 != '\0';
  }
  return false;
}

