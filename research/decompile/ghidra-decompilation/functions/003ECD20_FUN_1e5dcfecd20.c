/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfecd20
 * RVA: 0x3ECD20
 * Ghidra symbol: FUN_1e5dcfecd20
 * Signature: undefined FUN_1e5dcfecd20(void)
 */

undefined8 FUN_1e5dcfecd20(void)

{
  undefined8 uVar1;
  
  if (DAT_1e5dd3e4020 == '\0') {
    DAT_1e5dd3e4020 = '\x01';
    if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0x20) != (code *)0x0) {
      uVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x20))();
      return uVar1;
    }
  }
  return 1;
}

