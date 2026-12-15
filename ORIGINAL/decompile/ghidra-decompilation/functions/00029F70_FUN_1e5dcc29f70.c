/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29f70
 * RVA: 0x29F70
 * Ghidra symbol: FUN_1e5dcc29f70
 * Signature: undefined FUN_1e5dcc29f70(void)
 */

longlong * FUN_1e5dcc29f70(undefined8 *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  puVar2 = param_1;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
    puVar1 = (undefined8 *)*param_1;
  }
  param_3 = param_3 - (longlong)puVar1;
  uVar3 = (ulonglong)(param_1[2] != param_3);
  lVar4 = param_1[2] - uVar3;
  FUN_1e5dd16b4d0((longlong)puVar2 + param_3,uVar3 + (longlong)puVar2 + param_3,
                  (lVar4 - param_3) + 1);
  param_1[2] = lVar4;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  *param_2 = (longlong)param_1 + param_3;
  return param_2;
}

