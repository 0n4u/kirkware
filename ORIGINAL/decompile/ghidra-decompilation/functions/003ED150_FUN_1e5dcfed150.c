/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed150
 * RVA: 0x3ED150
 * Ghidra symbol: FUN_1e5dcfed150
 * Signature: undefined FUN_1e5dcfed150(void)
 */

undefined8 FUN_1e5dcfed150(void)

{
  undefined8 uVar1;
  
  if (*(code **)(PTR_DAT_1e5dd2f6fc8 + 0x48) != (code *)0x0) {
    uVar1 = (**(code **)(PTR_DAT_1e5dd2f6fc8 + 0x48))();
    return uVar1;
  }
  return 4;
}

