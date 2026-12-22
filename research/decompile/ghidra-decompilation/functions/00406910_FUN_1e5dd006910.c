/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006910
 * RVA: 0x406910
 * Ghidra symbol: FUN_1e5dd006910
 * Signature: undefined FUN_1e5dd006910(void)
 */

void FUN_1e5dd006910(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x20);
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_1e5dcfe8570(puVar2 + 1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
    puVar2 = puVar1;
  }
  return;
}

