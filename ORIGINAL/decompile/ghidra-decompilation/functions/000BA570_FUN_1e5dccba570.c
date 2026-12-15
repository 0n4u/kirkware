/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccba570
 * RVA: 0xBA570
 * Ghidra symbol: FUN_1e5dccba570
 * Signature: undefined FUN_1e5dccba570(void)
 */

void FUN_1e5dccba570(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  thunk_FUN_1e5dcc10990(param_1);
  return;
}

