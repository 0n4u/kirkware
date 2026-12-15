/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc1f60
 * RVA: 0x1C1F60
 * Ghidra symbol: FUN_1e5dcdc1f60
 * Signature: undefined FUN_1e5dcdc1f60(void)
 */

void FUN_1e5dcdc1f60(void)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcdc1fc0();
  if (*(longlong *)(lVar1 + 0x48) != 0) {
    lVar1 = FUN_1e5dcdc1fc0();
    (**(code **)(**(longlong **)(lVar1 + 0x48) + 0x10))();
    lVar1 = FUN_1e5dcdc1fc0();
    *(undefined8 *)(lVar1 + 0x48) = 0;
  }
  lVar1 = FUN_1e5dcdc1fc0();
  if (*(longlong *)(lVar1 + 0x50) != 0) {
    lVar1 = FUN_1e5dcdc1fc0();
    (**(code **)(**(longlong **)(lVar1 + 0x50) + 0x10))();
    lVar1 = FUN_1e5dcdc1fc0();
    *(undefined8 *)(lVar1 + 0x50) = 0;
  }
  return;
}

