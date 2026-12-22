/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce41240
 * RVA: 0x241240
 * Ghidra symbol: FUN_1e5dce41240
 * Signature: undefined FUN_1e5dce41240(void)
 */

longlong *
FUN_1e5dce41240(longlong *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
               longlong param_5,undefined4 *param_6,longlong param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  undefined4 *local_50;
  longlong local_48;
  undefined4 *local_40;
  longlong local_38;
  
  if (param_7 < param_5 + -1) {
    lVar5 = param_5 / 2;
    puVar8 = param_2 + lVar5 * 4;
    puVar9 = puVar8 + -4;
    lVar4 = lVar5;
    if (param_2 != puVar9) {
      lVar11 = param_4[1];
      do {
        lVar6 = thunk_FUN_1e5dd09e960(*param_4,lVar11,*(undefined8 *)(puVar9 + 2));
        lVar11 = param_4[1];
        if (lVar6 == lVar11) {
          FUN_1e5dce41240(&local_50,param_2,puVar9,param_4,lVar4,param_6,param_7);
          lVar4 = local_48;
          puVar9 = local_50;
          goto LAB_1e5dce4137b;
        }
        lVar4 = lVar4 + -1;
        puVar9 = puVar9 + -4;
      } while (param_2 != puVar9);
    }
    lVar4 = lVar4 + -1;
LAB_1e5dce4137b:
    lVar11 = 0;
    puVar10 = puVar8;
    if (puVar8 != param_3) {
      lVar6 = param_4[1];
      do {
        lVar7 = thunk_FUN_1e5dd09e960(*param_4,lVar6,*(undefined8 *)(puVar10 + 2));
        lVar6 = param_4[1];
        if (lVar7 != lVar6) {
          FUN_1e5dce41240(&local_40,puVar10,param_3,param_4,(param_5 - lVar11) - lVar5,param_6,
                          param_7);
          lVar11 = lVar11 + local_38;
          goto LAB_1e5dce413c7;
        }
        puVar10 = puVar10 + 4;
        lVar11 = lVar11 + 1;
      } while (puVar10 != param_3);
    }
    local_40 = puVar10 + 4;
    lVar11 = lVar11 + 1;
LAB_1e5dce413c7:
    lVar5 = FUN_1e5dce430e0(puVar9,puVar8,local_40,lVar5 - lVar4,lVar11,param_6,param_7);
    *param_1 = lVar5;
    param_1[1] = lVar11 + lVar4;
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
    puVar8 = param_2;
    while (puVar10 = puVar8 + 4, puVar10 != param_3) {
      lVar4 = thunk_FUN_1e5dd09e960(*param_4,param_4[1],*(undefined8 *)(puVar8 + 6));
      uVar1 = puVar8[5];
      uVar2 = puVar8[6];
      uVar3 = puVar8[7];
      puVar8 = puVar10;
      if (lVar4 == param_4[1]) {
        *param_2 = *puVar10;
        param_2[1] = uVar1;
        param_2[2] = uVar2;
        param_2[3] = uVar3;
        param_2 = param_2 + 4;
      }
      else {
        *puVar9 = *puVar10;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar3;
        puVar9 = puVar9 + 4;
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

