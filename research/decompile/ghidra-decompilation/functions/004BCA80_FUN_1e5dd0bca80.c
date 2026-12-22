/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bca80
 * RVA: 0x4BCA80
 * Ghidra symbol: FUN_1e5dd0bca80
 * Signature: undefined FUN_1e5dd0bca80(void)
 */

undefined1 FUN_1e5dd0bca80(longlong param_1)

{
  if ((*(longlong *)(param_1 + 0x10) != 0) && (*(longlong *)(param_1 + 0x30) != 0)) {
    return 1;
  }
  return 0;
}

