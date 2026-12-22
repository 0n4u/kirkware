/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4fc0
 * RVA: 0x2E4FC0
 * Ghidra symbol: FUN_1e5dcee4fc0
 * Signature: undefined FUN_1e5dcee4fc0(void)
 */

void FUN_1e5dcee4fc0(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined1 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *local_res10;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar7 = (longlong)param_2 - (longlong)param_1;
  local_res10 = param_2;
  while( true ) {
    if ((longlong)(uVar7 & 0xfffffffffffffff0) < 0x201) {
      puVar10 = param_1;
      if (param_1 != param_2) {
        while (puVar10 = puVar10 + 2, puVar10 != param_2) {
          uVar3 = *puVar10;
          uStack_40 = puVar10[1];
          local_48 = uVar3;
          cVar6 = FUN_1e5dcc2e140(uVar3,*param_1);
          if (cVar6 < '\0') {
            if (puVar10 != param_1) {
              puVar8 = puVar10 + 1;
              do {
                puVar9 = puVar8 + -3;
                puVar8[-1] = puVar8[-3];
                *puVar8 = puVar8[-2];
                puVar8 = puVar8 + -2;
              } while (puVar9 != param_1);
            }
            *param_1 = uVar3;
            param_1[1] = uStack_40;
          }
          else {
            uVar1 = puVar10[-2];
            cVar6 = FUN_1e5dcc2e140(uVar3,uVar1);
            puVar8 = puVar10;
            while (cVar6 < '\0') {
              *puVar8 = uVar1;
              puVar8[1] = puVar8[-1];
              uVar1 = puVar8[-4];
              cVar6 = FUN_1e5dcc2e140(uVar3,uVar1);
              puVar8 = puVar8 + -2;
            }
            *puVar8 = uVar3;
            puVar8[1] = uStack_40;
          }
        }
      }
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dcee9df0(&local_58,param_1,param_2,param_4);
    puVar8 = local_50;
    puVar10 = local_58;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)local_58 - (longlong)param_1 & 0xfffffffffffffff0U) <
        (longlong)((longlong)param_2 - (longlong)local_50 & 0xfffffffffffffff0U)) {
      FUN_1e5dcee4fc0(param_1,local_58,param_3,param_4);
      param_1 = puVar8;
      puVar10 = param_2;
    }
    else {
      FUN_1e5dcee4fc0(local_50,param_2,param_3,param_4);
      local_res10 = puVar10;
    }
    uVar7 = (longlong)puVar10 - (longlong)param_1;
    param_2 = puVar10;
  }
  uVar7 = (longlong)param_2 - (longlong)param_1 >> 4;
  puVar10 = (undefined8 *)((longlong)param_2 - (longlong)param_1 >> 5);
  if (0 < (longlong)puVar10) {
    local_58 = (undefined8 *)((longlong)(uVar7 - 1) >> 1);
    puVar8 = param_1 + (longlong)puVar10 * 2;
    do {
      puVar5 = local_58;
      puVar9 = puVar8 + -2;
      uStack_40 = puVar8[-1];
      puVar10 = (undefined8 *)((longlong)puVar10 + -1);
      puVar8 = puVar8 + -2;
      puVar4 = puVar10;
      uVar3 = *puVar9;
      while (local_48 = uVar3, (longlong)puVar4 < (longlong)puVar5) {
        lVar2 = (longlong)puVar4 * 2;
        cVar6 = FUN_1e5dcc2e140(param_1[(lVar2 + 2) * 2],param_1[(lVar2 + 1) * 2]);
        puVar9 = (undefined8 *)(((longlong)cVar6 >> 0x3f) + 2 + lVar2);
        param_1[(longlong)puVar4 * 2] = param_1[(longlong)puVar9 * 2];
        param_1[(longlong)puVar4 * 2 + 1] = param_1[(longlong)puVar9 * 2 + 1];
        puVar4 = puVar9;
        uVar3 = local_48;
      }
      if ((puVar4 == puVar5) && ((uVar7 & 1) == 0)) {
        param_1[(longlong)puVar4 * 2] = param_1[uVar7 * 2 + -2];
        param_1[(longlong)puVar4 * 2 + 1] = param_1[uVar7 * 2 + -1];
        puVar4 = (undefined8 *)(uVar7 - 1);
      }
      while ((longlong)puVar10 < (longlong)puVar4) {
        puVar9 = (undefined8 *)((longlong)puVar4 + -1 >> 1);
        uVar1 = param_1[(longlong)puVar9 * 2];
        cVar6 = FUN_1e5dcc2e140(uVar1,uVar3);
        if (-1 < cVar6) break;
        param_1[(longlong)puVar4 * 2] = uVar1;
        param_1[(longlong)puVar4 * 2 + 1] = param_1[(longlong)puVar9 * 2 + 1];
        puVar4 = puVar9;
      }
      param_1[(longlong)puVar4 * 2] = uVar3;
      param_1[(longlong)puVar4 * 2 + 1] = uStack_40;
      param_2 = local_res10;
    } while (0 < (longlong)puVar10);
  }
  if ((longlong)uVar7 < 2) {
    return;
  }
  param_2 = param_2 + -2;
  do {
    if (0x1f < (longlong)((0x10 - (longlong)param_1) + (longlong)param_2 & 0xfffffffffffffff0U)) {
      local_48 = *param_2;
      uStack_40 = param_2[1];
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      FUN_1e5dcef0370(param_1,0,(longlong)param_2 - (longlong)param_1 >> 4,&local_48,param_4);
    }
    param_2 = param_2 + -2;
  } while (0x1f < (longlong)((0x10 - (longlong)param_1) + (longlong)param_2 & 0xfffffffffffffff0U));
  return;
}

