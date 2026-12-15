/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd201a0
 * RVA: 0x1201A0
 * Ghidra symbol: FUN_1e5dcd201a0
 * Signature: undefined FUN_1e5dcd201a0(void)
 */

void FUN_1e5dcd201a0(longlong param_1)

{
  FUN_1e5dcd0dd80(param_1 + 0x38);
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (*(code *)**(undefined8 **)(param_1 + 0x18))(param_1);
  }
  return;
}

