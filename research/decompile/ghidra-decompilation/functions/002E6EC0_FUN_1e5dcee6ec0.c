/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee6ec0
 * RVA: 0x2E6EC0
 * Ghidra symbol: FUN_1e5dcee6ec0
 * Signature: undefined FUN_1e5dcee6ec0(void)
 */

void FUN_1e5dcee6ec0(longlong *param_1,ulonglong *param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  
  puVar7 = (ulonglong *)*param_1;
  uVar4 = (param_1[2] - (longlong)puVar7 >> 3) * -0x3333333333333333;
  if (param_3 <= uVar4) {
    puVar5 = (ulonglong *)param_1[1];
    lVar3 = (longlong)puVar5 - (longlong)puVar7 >> 3;
    if (param_3 <= (ulonglong)(lVar3 * -0x3333333333333333)) {
      puVar5 = puVar7 + param_3 * 5;
      if (param_3 != 0) {
        param_2 = param_2 + 3;
        do {
          puVar6 = param_2 + -3;
          if (puVar7 != puVar6) {
            if (0xf < *param_2) {
              puVar6 = (ulonglong *)*puVar6;
            }
            FUN_1e5dcc2a700(puVar7,puVar6,param_2[-1]);
          }
          *(int *)(puVar7 + 4) = (int)param_2[1];
          puVar1 = (undefined4 *)((longlong)param_2 + 0xc);
          param_2 = param_2 + 5;
          *(undefined4 *)((longlong)puVar7 + 0x24) = *puVar1;
          puVar7 = puVar7 + 5;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
      puVar7 = (ulonglong *)param_1[1];
      for (puVar6 = puVar5; puVar6 != puVar7; puVar6 = puVar6 + 5) {
        FUN_1e5dcc10ce0(puVar6);
      }
      param_1[1] = (longlong)puVar5;
      return;
    }
    if (puVar7 != puVar5) {
      do {
        if (puVar7 != param_2) {
          puVar5 = param_2;
          if (0xf < param_2[3]) {
            puVar5 = (ulonglong *)*param_2;
          }
          FUN_1e5dcc2a700(puVar7,puVar5,param_2[2]);
        }
        *(int *)(puVar7 + 4) = (int)param_2[4];
        puVar1 = (undefined4 *)((longlong)param_2 + 0x24);
        param_2 = param_2 + 5;
        *(undefined4 *)((longlong)puVar7 + 0x24) = *puVar1;
        puVar7 = puVar7 + 5;
        puVar5 = (ulonglong *)param_1[1];
      } while (puVar7 != puVar5);
    }
    lVar3 = FUN_1e5dceeb670(param_2,param_3 + lVar3 * 0x3333333333333333,puVar5,param_1);
    param_1[1] = lVar3;
    return;
  }
  if (0x666666666666666 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar2 = 0x666666666666666 - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = uVar4 + (uVar4 >> 1);
    if (uVar4 < param_3) {
      uVar4 = param_3;
    }
  }
  else {
    uVar4 = 0x666666666666666;
  }
  if (puVar7 != (ulonglong *)0x0) {
    puVar5 = (ulonglong *)param_1[1];
    for (; puVar7 != puVar5; puVar7 = puVar7 + 5) {
      FUN_1e5dcc10ce0(puVar7);
    }
    FUN_1e5dcd917e0();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (0x666666666666666 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  lVar3 = FUN_1e5dcc108e0(uVar4 * 0x28);
  *param_1 = lVar3;
  param_1[1] = lVar3;
  param_1[2] = uVar4 * 0x28 + lVar3;
  lVar3 = FUN_1e5dceeb670(param_2,param_3,lVar3,param_1);
  param_1[1] = lVar3;
  return;
}

