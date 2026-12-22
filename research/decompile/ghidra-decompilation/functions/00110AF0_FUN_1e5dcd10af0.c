/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10af0
 * RVA: 0x110AF0
 * Ghidra symbol: FUN_1e5dcd10af0
 * Signature: undefined FUN_1e5dcd10af0(void)
 */

void FUN_1e5dcd10af0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x58) != 0) {
    (*(code *)**(undefined8 **)(param_1 + 0x50))();
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (*(code *)**(undefined8 **)(param_1 + 0x18))(param_1);
  }
  return;
}

