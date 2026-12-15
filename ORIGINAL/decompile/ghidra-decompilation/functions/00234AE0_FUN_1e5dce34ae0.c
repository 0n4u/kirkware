/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34ae0
 * RVA: 0x234AE0
 * Ghidra symbol: FUN_1e5dce34ae0
 * Signature: undefined FUN_1e5dce34ae0(void)
 */

undefined8 FUN_1e5dce34ae0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x2b8);
  puVar1 = *(undefined8 **)(param_1 + 0x2c0);
  while( true ) {
    if (puVar3 == puVar1) {
      return 0;
    }
    lVar2 = (**(code **)(*(longlong *)*puVar3 + 0x68))();
    if (lVar2 != 0) break;
    puVar3 = puVar3 + 1;
  }
  return 1;
}

