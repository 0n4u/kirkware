/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9ab0
 * RVA: 0x3F9AB0
 * Ghidra symbol: FUN_1e5dcff9ab0
 * Signature: undefined FUN_1e5dcff9ab0(void)
 */

void FUN_1e5dcff9ab0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_1e5dcffdd10(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x18) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

