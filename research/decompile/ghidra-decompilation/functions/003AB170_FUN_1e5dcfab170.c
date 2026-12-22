/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfab170
 * RVA: 0x3AB170
 * Ghidra symbol: FUN_1e5dcfab170
 * Signature: undefined FUN_1e5dcfab170(void)
 */

void FUN_1e5dcfab170(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    FUN_1e5dcfac0d0();
    FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}

