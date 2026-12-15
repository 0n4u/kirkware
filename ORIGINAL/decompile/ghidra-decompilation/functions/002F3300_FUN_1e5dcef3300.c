/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef3300
 * RVA: 0x2F3300
 * Ghidra symbol: FUN_1e5dcef3300
 * Signature: undefined FUN_1e5dcef3300(void)
 */

void FUN_1e5dcef3300(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)puVar1[2] = *puVar1;
    thunk_FUN_1e5dcd2e250(puVar1[1]);
    thunk_FUN_1e5dcd2e250(puVar1,0x28);
    return;
  }
  return;
}

