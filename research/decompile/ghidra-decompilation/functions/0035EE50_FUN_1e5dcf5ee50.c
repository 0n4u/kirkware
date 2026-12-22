/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ee50
 * RVA: 0x35EE50
 * Ghidra symbol: FUN_1e5dcf5ee50
 * Signature: undefined FUN_1e5dcf5ee50(void)
 */

void FUN_1e5dcf5ee50(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_2 + 8);
  if ((undefined8 *)(param_1 + 0x60) != puVar1) {
    if (0xf < *(ulonglong *)(param_2 + 0x20)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    FUN_1e5dcc2a700((undefined8 *)(param_1 + 0x60),puVar1,*(undefined8 *)(param_2 + 0x18));
    return;
  }
  return;
}

