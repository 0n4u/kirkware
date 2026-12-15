/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf89650
 * RVA: 0x389650
 * Ghidra symbol: FUN_1e5dcf89650
 * Signature: undefined FUN_1e5dcf89650(void)
 */

void FUN_1e5dcf89650(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_2 + 0x10));
  *(undefined8 *)(param_2 + 0x10) = 0;
  FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_2 + 8));
  *(undefined8 *)(param_2 + 8) = 0;
  return;
}

