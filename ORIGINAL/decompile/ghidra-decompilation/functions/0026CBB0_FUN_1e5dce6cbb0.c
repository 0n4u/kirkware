/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6cbb0
 * RVA: 0x26CBB0
 * Ghidra symbol: FUN_1e5dce6cbb0
 * Signature: undefined FUN_1e5dce6cbb0(void)
 */

undefined8 * FUN_1e5dce6cbb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_1 - (longlong)param_3;
    lVar4 = (longlong)param_3 + (0x10 - (longlong)param_1);
    do {
      uVar2 = *param_1;
      uVar3 = param_1[1];
      puVar1 = (undefined1 *)(lVar4 + (longlong)param_1);
      param_1 = param_1 + 3;
      *param_3 = uVar2;
      param_3[1] = uVar3;
      param_3 = param_3 + 3;
      *puVar1 = puVar1[lVar5];
    } while (param_1 != param_2);
  }
  return param_3;
}

