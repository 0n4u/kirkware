/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce698b0
 * RVA: 0x2698B0
 * Ghidra symbol: FUN_1e5dce698b0
 * Signature: undefined FUN_1e5dce698b0(void)
 */

void FUN_1e5dce698b0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 8) = 0;
    **(undefined8 **)(param_1 + 0x10) = 0;
    puVar2 = *(undefined8 **)(param_1 + 0x18);
    while (puVar2 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)*puVar2;
      FUN_1e5dcc10ce0(puVar2 + 7);
      FUN_1e5dcc10ce0(puVar2 + 2);
      thunk_FUN_1e5dcd2e250(puVar2,0x58);
      puVar2 = puVar1;
    }
  }
  return;
}

