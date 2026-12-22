/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9a20
 * RVA: 0x3F9A20
 * Ghidra symbol: FUN_1e5dcff9a20
 * Signature: undefined FUN_1e5dcff9a20(void)
 */

void FUN_1e5dcff9a20(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_1e5dcffdd10(param_1 + 0x40);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  FUN_1e5dcff9b40(param_1);
  return;
}

