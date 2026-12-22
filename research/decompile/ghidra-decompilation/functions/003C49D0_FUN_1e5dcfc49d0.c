/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc49d0
 * RVA: 0x3C49D0
 * Ghidra symbol: FUN_1e5dcfc49d0
 * Signature: undefined FUN_1e5dcfc49d0(void)
 */

void FUN_1e5dcfc49d0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((*(longlong *)(param_1 + 0x38) != 0) && (*(longlong *)(param_1 + 0x30) != 0)) {
    FUN_1e5dcf7cd10();
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  return;
}

