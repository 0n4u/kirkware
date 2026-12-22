/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64de0
 * RVA: 0x64DE0
 * Ghidra symbol: FUN_1e5dcc64de0
 * Signature: undefined FUN_1e5dcc64de0(void)
 */

undefined8 * FUN_1e5dcc64de0(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_1e5dd262968;
  puVar1 = param_1 + 1;
  if (param_1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  FUN_1e5dd087970(puVar1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x98);
  }
  return param_1;
}

