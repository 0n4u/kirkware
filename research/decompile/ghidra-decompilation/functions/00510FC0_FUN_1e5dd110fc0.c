/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd110fc0
 * RVA: 0x510FC0
 * Ghidra symbol: FUN_1e5dd110fc0
 * Signature: undefined FUN_1e5dd110fc0(void)
 */

void FUN_1e5dd110fc0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd10a240(param_1,1);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd10a240(param_1 + 0x10,1);
    if (iVar1 == 0) {
      FUN_1e5dd10a240(param_1 + 0x20,0);
      return;
    }
  }
  return;
}

