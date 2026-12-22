/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc56bc0
 * RVA: 0x56BC0
 * Ghidra symbol: FUN_1e5dcc56bc0
 * Signature: undefined FUN_1e5dcc56bc0(void)
 */

undefined8 * FUN_1e5dcc56bc0(undefined8 *param_1)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 local_28 [8];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  
  local_18 = param_1;
  FUN_1e5dcc05b00(param_1);
  local_20 = local_18;
  *local_18 = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  puVar2 = local_28;
  local_10 = param_1;
  for (lVar1 = 1; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _guard_check_icall(local_10,local_28);
  return param_1;
}

