/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce661e0
 * RVA: 0x2661E0
 * Ghidra symbol: FUN_1e5dce661e0
 * Signature: undefined FUN_1e5dce661e0(void)
 */

void FUN_1e5dce661e0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  puVar5 = (undefined8 *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)puVar5 >> 5) < param_3) {
    FUN_1e5dcc3ac30(param_1,param_3);
    lVar1 = FUN_1e5dce67620(param_2,param_3,*param_1,param_1);
    param_1[1] = lVar1;
  }
  else {
    puVar2 = (undefined8 *)param_1[1];
    uVar6 = (longlong)puVar2 - (longlong)puVar5 >> 5;
    if (uVar6 < param_3) {
      puVar4 = param_2;
      if (puVar5 != puVar2) {
        do {
          puVar3 = puVar4 + -4;
          if (puVar5 != puVar3) {
            puVar2 = puVar3;
            if (0xf < (ulonglong)puVar4[-1]) {
              puVar2 = (undefined8 *)*puVar3;
            }
            FUN_1e5dcc2a700(puVar5,puVar2,puVar4[-2]);
          }
          puVar5 = puVar5 + 4;
          param_2 = param_2 + -4;
          puVar2 = (undefined8 *)param_1[1];
          puVar4 = puVar3;
        } while (puVar5 != puVar2);
      }
      for (lVar1 = param_3 - uVar6; lVar1 != 0; lVar1 = lVar1 + -1) {
        param_2 = param_2 + -4;
        FUN_1e5dcc0f400(puVar2,param_2);
        puVar2 = puVar2 + 4;
      }
    }
    else {
      puVar2 = puVar5 + param_3 * 4;
      for (; param_3 != 0; param_3 = param_3 - 1) {
        puVar4 = param_2 + -4;
        if (puVar5 != puVar4) {
          puVar3 = puVar4;
          if (0xf < (ulonglong)param_2[-1]) {
            puVar3 = (undefined8 *)*puVar4;
          }
          FUN_1e5dcc2a700(puVar5,puVar3,param_2[-2]);
        }
        puVar5 = puVar5 + 4;
        param_2 = puVar4;
      }
      puVar5 = (undefined8 *)param_1[1];
      for (puVar4 = puVar2; puVar4 != puVar5; puVar4 = puVar4 + 4) {
        FUN_1e5dcc10ce0(puVar4);
      }
    }
    param_1[1] = (longlong)puVar2;
  }
  return;
}

