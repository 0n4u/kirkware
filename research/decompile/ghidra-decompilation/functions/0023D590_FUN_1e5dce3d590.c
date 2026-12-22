/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3d590
 * RVA: 0x23D590
 * Ghidra symbol: FUN_1e5dce3d590
 * Signature: undefined FUN_1e5dce3d590(void)
 */

void FUN_1e5dce3d590(longlong param_1)

{
  int iVar1;
  
  FUN_1e5dce08800(&DAT_1e5dd2700d0,"Context Menu");
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_1e5dce08800("    Menu: %s",&DAT_1e5dd2700c0);
      return;
    }
    if (iVar1 == 2) {
      FUN_1e5dce08800("    Menu: %s",&DAT_1e5dd270bc8);
      return;
    }
    if (iVar1 == 3) {
      FUN_1e5dce08800("    Menu: %s",&DAT_1e5dd267ef0);
      return;
    }
    if (iVar1 == 4) {
      FUN_1e5dce08800("    Menu: %s","Background");
      return;
    }
  }
  FUN_1e5dce08800("    Menu: %s",&DAT_1e5dd26eed8);
  return;
}

