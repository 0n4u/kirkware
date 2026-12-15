/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce414c0
 * RVA: 0x2414C0
 * Ghidra symbol: FUN_1e5dce414c0
 * Signature: undefined FUN_1e5dce414c0(void)
 */

longlong *
FUN_1e5dce414c0(longlong *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4,
               longlong param_5,undefined4 *param_6,longlong param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *local_48;
  longlong local_40;
  undefined4 *local_38;
  longlong local_30;
  
  if (param_7 < param_5 + -1) {
    lVar5 = param_5 / 2;
    puVar7 = param_2 + lVar5 * 4;
    lVar6 = lVar5;
    puVar9 = puVar7;
    while (puVar10 = puVar9 + -4, param_2 != puVar10) {
      cVar4 = (*param_4)(*(undefined8 *)(puVar9 + -2));
      if (cVar4 != '\0') {
        FUN_1e5dce414c0(&local_48,param_2,puVar10,param_4,lVar6,param_6,param_7);
        lVar6 = local_40;
        puVar10 = local_48;
        goto LAB_1e5dce415cf;
      }
      lVar6 = lVar6 + -1;
      puVar9 = puVar10;
    }
    lVar6 = lVar6 + -1;
LAB_1e5dce415cf:
    lVar8 = 0;
    for (puVar9 = puVar7; puVar9 != param_3; puVar9 = puVar9 + 4) {
      cVar4 = (*param_4)(*(undefined8 *)(puVar9 + 2));
      if (cVar4 == '\0') {
        FUN_1e5dce414c0(&local_38,puVar9,param_3,param_4,(param_5 - lVar8) - lVar5,param_6,param_7);
        lVar8 = lVar8 + local_30;
        goto LAB_1e5dce41602;
      }
      lVar8 = lVar8 + 1;
    }
    local_38 = puVar9 + 4;
    lVar8 = lVar8 + 1;
LAB_1e5dce41602:
    lVar5 = FUN_1e5dce430e0(puVar10,puVar7,local_38,lVar5 - lVar6,lVar8,param_6,param_7);
    *param_1 = lVar5;
    param_1[1] = lVar8 + lVar6;
  }
  else {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    puVar9 = param_6 + 4;
    *param_6 = *param_2;
    param_6[1] = uVar1;
    param_6[2] = uVar2;
    param_6[3] = uVar3;
    puVar7 = param_2;
    while (puVar10 = puVar7 + 4, puVar10 != param_3) {
      cVar4 = (*param_4)(*(undefined8 *)(puVar7 + 6));
      uVar1 = puVar7[5];
      uVar2 = puVar7[6];
      uVar3 = puVar7[7];
      puVar7 = puVar10;
      if (cVar4 == '\0') {
        *puVar9 = *puVar10;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar3;
        puVar9 = puVar9 + 4;
      }
      else {
        *param_2 = *puVar10;
        param_2[1] = uVar1;
        param_2[2] = uVar2;
        param_2[3] = uVar3;
        param_2 = param_2 + 4;
      }
    }
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    *param_2 = *param_3;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    FUN_1e5dd16b4d0(param_2 + 4,param_6,(longlong)puVar9 - (longlong)param_6);
    *param_1 = (longlong)(param_2 + 4);
    param_1[1] = param_5 - ((longlong)puVar9 - (longlong)param_6 >> 4);
  }
  return param_1;
}

