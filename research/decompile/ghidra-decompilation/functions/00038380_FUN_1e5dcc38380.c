/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc38380
 * RVA: 0x38380
 * Ghidra symbol: FUN_1e5dcc38380
 * Signature: undefined FUN_1e5dcc38380(void)
 */

void FUN_1e5dcc38380(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  puVar4 = (undefined8 *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)puVar4 >> 5) < param_3) {
    FUN_1e5dcc3ac30(param_1,param_3);
    lVar1 = FUN_1e5dcc3a3f0(param_2,param_3,*param_1,param_1);
    param_1[1] = lVar1;
  }
  else {
    puVar2 = (undefined8 *)param_1[1];
    uVar5 = (longlong)puVar2 - (longlong)puVar4 >> 5;
    if (uVar5 < param_3) {
      if (puVar4 != puVar2) {
        do {
          if (puVar4 != param_2) {
            puVar2 = param_2;
            if (0xf < (ulonglong)param_2[3]) {
              puVar2 = (undefined8 *)*param_2;
            }
            FUN_1e5dcc2a700(puVar4,puVar2,param_2[2]);
          }
          puVar4 = puVar4 + 4;
          param_2 = param_2 + 4;
          puVar2 = (undefined8 *)param_1[1];
        } while (puVar4 != puVar2);
      }
      for (lVar1 = param_3 - uVar5; lVar1 != 0; lVar1 = lVar1 + -1) {
        FUN_1e5dcc0f400(puVar2,param_2);
        puVar2 = puVar2 + 4;
        param_2 = param_2 + 4;
      }
    }
    else {
      puVar2 = puVar4 + param_3 * 4;
      for (; param_3 != 0; param_3 = param_3 - 1) {
        if (puVar4 != param_2) {
          puVar3 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            puVar3 = (undefined8 *)*param_2;
          }
          FUN_1e5dcc2a700(puVar4,puVar3,param_2[2]);
        }
        puVar4 = puVar4 + 4;
        param_2 = param_2 + 4;
      }
      puVar4 = (undefined8 *)param_1[1];
      for (puVar3 = puVar2; puVar3 != puVar4; puVar3 = puVar3 + 4) {
        FUN_1e5dcc10ce0(puVar3);
      }
    }
    param_1[1] = (longlong)puVar2;
  }
  return;
}

