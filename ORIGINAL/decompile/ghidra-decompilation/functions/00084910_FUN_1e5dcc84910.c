/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc84910
 * RVA: 0x84910
 * Ghidra symbol: FUN_1e5dcc84910
 * Signature: undefined FUN_1e5dcc84910(void)
 */

void FUN_1e5dcc84910(undefined8 *param_1,ulonglong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  
  uVar2 = param_1[3];
  if (uVar2 < param_2) {
    lVar3 = param_1[2];
    uVar8 = 0x7ffffffffffffffe;
    if (0x7ffffffffffffffeU - lVar3 < param_2 - lVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    uVar6 = param_2 | 7;
    if ((uVar6 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) {
      uVar1 = uVar2 + (uVar2 >> 1);
      uVar8 = uVar6;
      if (uVar6 < uVar1) {
        uVar8 = uVar1;
      }
      uVar6 = uVar8 + 1;
      if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    uVar5 = FUN_1e5dcc108e0(uVar6 * 2);
    param_1[2] = param_2;
    param_1[3] = uVar8;
    lVar3 = lVar3 * 2 + 2;
    if (uVar2 < 8) {
      FUN_1e5dd16b4d0(uVar5,param_1,lVar3);
      *param_1 = uVar5;
    }
    else {
      uVar4 = *param_1;
      FUN_1e5dd16b4d0(uVar5,uVar4,lVar3);
      FUN_1e5dcc88d00(param_1,uVar4,uVar2);
      *param_1 = uVar5;
    }
  }
  else {
    param_1[2] = param_2;
  }
  puVar9 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar9 = (undefined8 *)*param_1;
  }
  lVar3 = param_3[1];
  FUN_1e5dd16b4d0(puVar9,*param_3,lVar3 * 2);
  puVar7 = (undefined2 *)(lVar3 * 2 + (longlong)puVar9);
  if (*(char *)(param_3 + 2) != '\0') {
    *puVar7 = 0x5c;
    puVar7 = puVar7 + 1;
  }
  FUN_1e5dd16b4d0(puVar7,param_3[3],param_3[4] * 2);
  param_1[2] = param_2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  *(undefined2 *)((longlong)param_1 + param_2 * 2) = 0;
  return;
}

