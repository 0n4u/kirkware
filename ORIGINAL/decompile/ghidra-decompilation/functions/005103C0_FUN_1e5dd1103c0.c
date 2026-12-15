/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1103c0
 * RVA: 0x5103C0
 * Ghidra symbol: FUN_1e5dd1103c0
 * Signature: undefined FUN_1e5dd1103c0(void)
 */

int FUN_1e5dd1103c0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x38) == 0) {
    return 0;
  }
  return 2 - (uint)(*(longlong *)(param_1 + 0x48) != 0);
}

