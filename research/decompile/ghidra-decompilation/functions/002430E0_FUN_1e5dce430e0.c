/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce430e0
 * RVA: 0x2430E0
 * Ghidra symbol: FUN_1e5dce430e0
 * Signature: undefined FUN_1e5dce430e0(void)
 */

undefined8 *
FUN_1e5dce430e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4,
               longlong param_5,undefined8 param_6,longlong param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar5;
  
  if (param_4 == 0) {
    return param_3;
  }
  if (param_5 == 0) {
    return param_1;
  }
  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      puVar7 = param_3;
      if ((param_1 != param_2) && (puVar4 = param_2, puVar7 = param_1, param_2 != param_3)) {
        do {
          puVar5 = puVar4 + -2;
          puVar6 = param_3;
          puVar8 = param_2;
          if (puVar7 == puVar5) break;
          uVar1 = *puVar7;
          uVar2 = puVar7[1];
          uVar3 = puVar4[-1];
          *puVar7 = *puVar5;
          puVar7[1] = uVar3;
          puVar7 = puVar7 + 2;
          *puVar5 = uVar1;
          puVar4[-1] = uVar2;
          puVar4 = puVar5;
        } while (puVar7 != puVar5);
        do {
          puVar7 = puVar6 + -2;
          if (puVar8 == puVar7) break;
          uVar1 = *puVar8;
          uVar2 = puVar8[1];
          uVar3 = puVar6[-1];
          *puVar8 = *puVar7;
          puVar8[1] = uVar3;
          puVar8 = puVar8 + 2;
          *puVar7 = uVar1;
          puVar6[-1] = uVar2;
          puVar6 = puVar7;
        } while (puVar8 != puVar7);
        puVar7 = param_3;
        puVar4 = param_1;
        if (param_1 != param_3) {
          do {
            puVar6 = puVar7 + -2;
            if (puVar4 == puVar6) break;
            uVar1 = *puVar4;
            uVar2 = puVar4[1];
            uVar3 = puVar7[-1];
            *puVar4 = *puVar6;
            puVar4[1] = uVar3;
            puVar4 = puVar4 + 2;
            *puVar6 = uVar1;
            puVar7[-1] = uVar2;
            puVar7 = puVar6;
          } while (puVar4 != puVar6);
        }
        puVar7 = (undefined8 *)
                 (((longlong)param_3 - (longlong)param_2 & 0xfffffffffffffff0U) + (longlong)param_1)
        ;
      }
    }
    else {
      lVar9 = (longlong)param_3 - (longlong)param_2;
      FUN_1e5dd16b4d0(param_6,param_2,lVar9);
      FUN_1e5dd16b4d0((longlong)param_3 - ((longlong)param_2 - (longlong)param_1),param_1,
                      (longlong)param_2 - (longlong)param_1);
      FUN_1e5dd16b4d0(param_1,param_6,lVar9);
      puVar7 = (undefined8 *)(lVar9 + (longlong)param_1);
    }
  }
  else {
    FUN_1e5dd16b4d0(param_6,param_1,(longlong)param_2 - (longlong)param_1);
    FUN_1e5dd16b4d0(param_1,param_2,(longlong)param_3 - (longlong)param_2);
    puVar7 = (undefined8 *)(((longlong)param_3 - (longlong)param_2) + (longlong)param_1);
    FUN_1e5dd16b4d0(puVar7,param_6,(longlong)param_2 - (longlong)param_1);
  }
  return puVar7;
}

