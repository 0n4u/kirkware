/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3ec50
 * RVA: 0x23EC50
 * Ghidra symbol: FUN_1e5dce3ec50
 * Signature: undefined FUN_1e5dce3ec50(void)
 */

void FUN_1e5dce3ec50(longlong param_1)

{
  FUN_1e5dcdfbfe0(param_1 + 0x68);
  FUN_1e5dcdfbfe0(param_1 + 0x80);
  FUN_1e5dcdfbfe0(param_1 + 0x80);
  if (*(longlong *)(param_1 + 0x90) != 0) {
    FUN_1e5dcdca910();
  }
  FUN_1e5dcdfbfe0(param_1 + 0x68);
  if (*(longlong *)(param_1 + 0x78) != 0) {
    FUN_1e5dcdca910();
  }
  return;
}

