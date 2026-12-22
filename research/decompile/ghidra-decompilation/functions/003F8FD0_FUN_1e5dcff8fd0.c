/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff8fd0
 * RVA: 0x3F8FD0
 * Ghidra symbol: FUN_1e5dcff8fd0
 * Signature: undefined FUN_1e5dcff8fd0(void)
 */

void FUN_1e5dcff8fd0(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0xc80);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1e5dcff7940(param_1,7,2);
    do {
      FUN_1e5dcff9730(*(undefined8 *)(param_1 + 0xa80),*puVar1);
      puVar1 = (undefined8 *)puVar1[1];
    } while (puVar1 != (undefined8 *)0x0);
    FUN_1e5dcff7980(param_1,7);
  }
  return;
}

