/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd5180
 * RVA: 0xD5180
 * Ghidra symbol: FUN_1e5dccd5180
 * Signature: undefined FUN_1e5dccd5180(void)
 */

void FUN_1e5dccd5180(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 8) = 0;
    **(undefined8 **)(param_1 + 0x10) = 0;
    puVar2 = *(undefined8 **)(param_1 + 0x18);
    while (puVar2 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*puVar2;
      thunk_FUN_1e5dcd2e250(puVar2,0x18);
      puVar2 = puVar1;
    }
  }
  return;
}

