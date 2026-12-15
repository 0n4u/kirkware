/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf32b30
 * RVA: 0x332B30
 * Ghidra symbol: FUN_1e5dcf32b30
 * Signature: undefined FUN_1e5dcf32b30(void)
 */

void FUN_1e5dcf32b30(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)*param_1;
  if (iVar1 == 0) {
    FUN_1e5dcf2fe50(*(undefined8 *)((int *)*param_1 + 2));
  }
  else {
    if (iVar1 == 1) {
      FUN_1e5dcf32530();
      return;
    }
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        FUN_1e5ddc0acbf();
        return;
      }
      if (iVar1 == 4) {
        FUN_1e5dcf2e4b0();
        return;
      }
    }
  }
  return;
}

