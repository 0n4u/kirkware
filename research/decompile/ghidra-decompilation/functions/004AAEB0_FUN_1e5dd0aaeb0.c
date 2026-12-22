/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aaeb0
 * RVA: 0x4AAEB0
 * Ghidra symbol: FUN_1e5dd0aaeb0
 * Signature: undefined FUN_1e5dd0aaeb0(void)
 */

undefined8 * FUN_1e5dd0aaeb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    lVar3 = (longlong)param_3 + (8 - (longlong)param_1);
    lVar4 = (longlong)param_1 - (longlong)param_3;
    do {
      puVar1 = (undefined8 *)(lVar3 + (longlong)param_1);
      *param_3 = *param_1;
      param_3 = param_3 + 2;
      uVar2 = *(undefined8 *)((longlong)puVar1 + lVar4);
      *param_1 = 0;
      param_1 = param_1 + 2;
      *puVar1 = uVar2;
    } while (param_1 != param_2);
  }
  return param_3;
}

