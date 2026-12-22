/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66050
 * RVA: 0x66050
 * Ghidra symbol: FUN_1e5dcc66050
 * Signature: undefined FUN_1e5dcc66050(void)
 */

undefined8 * FUN_1e5dcc66050(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_1e5dd2629e0;
  thunk_FUN_1e5dcd2e250(param_1[0xe]);
  thunk_FUN_1e5dcd2e250(param_1[0x11]);
  puVar1 = (undefined8 *)param_1[0x12];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  FUN_1e5dcc37780(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xc0);
  }
  return param_1;
}

