/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce66c10
 * RVA: 0x266C10
 * Ghidra symbol: FUN_1e5dce66c10
 * Signature: undefined FUN_1e5dce66c10(void)
 */

void FUN_1e5dce66c10(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)*param_1;
  uVar3 = (param_1[2] - (longlong)puVar6 >> 3) * -0x3333333333333333;
  if (uVar3 < param_3) {
    if (0x666666666666666 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar1 = 0x666666666666666 - (uVar3 >> 1);
    if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
      uVar3 = uVar3 + (uVar3 >> 1);
      if (uVar3 < param_3) {
        uVar3 = param_3;
      }
    }
    else {
      uVar3 = 0x666666666666666;
    }
    if (puVar6 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)param_1[1];
      for (; puVar6 != puVar4; puVar6 = puVar6 + 5) {
        FUN_1e5dcc10ce0(puVar6);
      }
      FUN_1e5dcd917e0();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x666666666666666 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar2 = FUN_1e5dcc108e0(uVar3 * 0x28);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = uVar3 * 0x28 + lVar2;
    lVar2 = FUN_1e5dce67ee0(param_2,param_3,lVar2,param_1);
    param_1[1] = lVar2;
  }
  else {
    puVar4 = (undefined8 *)param_1[1];
    lVar2 = (longlong)puVar4 - (longlong)puVar6 >> 3;
    if ((ulonglong)(lVar2 * -0x3333333333333333) < param_3) {
      if (puVar6 != puVar4) {
        do {
          if (puVar6 != param_2) {
            puVar4 = param_2;
            if (0xf < (ulonglong)param_2[3]) {
              puVar4 = (undefined8 *)*param_2;
            }
            FUN_1e5dcc2a700(puVar6,puVar4,param_2[2]);
          }
          *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
          puVar6 = puVar6 + 5;
          param_2 = param_2 + 5;
          puVar4 = (undefined8 *)param_1[1];
        } while (puVar6 != puVar4);
      }
      for (lVar2 = param_3 + lVar2 * 0x3333333333333333; lVar2 != 0; lVar2 = lVar2 + -1) {
        FUN_1e5dcc0f400(puVar4,param_2);
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
        puVar4 = puVar4 + 5;
        param_2 = param_2 + 5;
      }
    }
    else {
      puVar4 = puVar6 + param_3 * 5;
      for (; param_3 != 0; param_3 = param_3 - 1) {
        if (puVar6 != param_2) {
          puVar5 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            puVar5 = (undefined8 *)*param_2;
          }
          FUN_1e5dcc2a700(puVar6,puVar5,param_2[2]);
        }
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
        puVar6 = puVar6 + 5;
        param_2 = param_2 + 5;
      }
      puVar6 = (undefined8 *)param_1[1];
      for (puVar5 = puVar4; puVar5 != puVar6; puVar5 = puVar5 + 5) {
        FUN_1e5dcc10ce0(puVar5);
      }
    }
    param_1[1] = (longlong)puVar4;
  }
  return;
}

