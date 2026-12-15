/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc115e0
 * RVA: 0x115E0
 * Ghidra symbol: FUN_1e5dcc115e0
 * Signature: undefined FUN_1e5dcc115e0(void)
 */

void FUN_1e5dcc115e0(longlong *param_1,ulonglong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  
  local_res18 = param_3;
  if (param_2 <= (ulonglong)(param_1[1] - *param_1 >> 3)) {
    FUN_1e5dcc0f950(*param_1,param_1[1],&local_res18);
    return;
  }
  if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  puVar2 = (undefined8 *)FUN_1e5dcc108e0(param_2 * 8);
  if (param_1[2] - *param_1 >> 3 != 0) {
    FUN_1e5dcc11350(param_1);
  }
  puVar1 = puVar2 + param_2;
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)puVar1;
  param_1[2] = (longlong)puVar1;
  for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    *puVar2 = param_3;
  }
  return;
}

