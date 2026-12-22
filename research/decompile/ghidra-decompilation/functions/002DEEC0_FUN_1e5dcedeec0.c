/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcedeec0
 * RVA: 0x2DEEC0
 * Ghidra symbol: FUN_1e5dcedeec0
 * Signature: undefined FUN_1e5dcedeec0(void)
 */

undefined8 * FUN_1e5dcedeec0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar2 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc2a700(param_1,puVar2,param_2[2]);
  }
  if (param_1 + 4 != param_2 + 4) {
    lVar1 = param_2[4];
    FUN_1e5dcee6ec0(param_1 + 4,lVar1,(param_2[5] - lVar1 >> 3) * -0x3333333333333333);
  }
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  return param_1;
}

