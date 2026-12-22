/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128c60
 * RVA: 0x528C60
 * Ghidra symbol: FUN_1e5dd128c60
 * Signature: undefined FUN_1e5dd128c60(void)
 */

void FUN_1e5dd128c60(undefined8 param_1,ulonglong *param_2,ulonglong param_3,longlong param_4,
                    undefined8 param_5,ulonglong param_6,undefined8 *param_7,ulonglong *param_8)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  
  FUN_1e5dd16b110(param_7,0,param_3 * 8);
  *param_7 = 1;
  FUN_1e5dd129c60(param_7,param_7,param_5,param_3,param_2,param_3,param_4,param_8);
  plVar1 = param_7 + param_3;
  FUN_1e5dd16b4d0(plVar1,param_1,param_3 * 8);
  if (2 < param_6) {
    lVar7 = param_6 - 2;
    plVar11 = plVar1;
    do {
      plVar12 = plVar11 + param_3;
      FUN_1e5dd16b110(param_8,0,param_3 * 0x10 + 8);
      uVar5 = 0;
      puVar4 = param_8;
      if (param_3 == 0) {
        uVar5 = *param_8;
        uVar9 = 0;
      }
      else {
        do {
          lVar2 = plVar11[uVar5];
          lVar3 = *plVar1;
          uVar9 = *puVar4;
          FUN_1e5dd1297c0(puVar4,param_3 + 2,plVar1,param_3,lVar2);
          FUN_1e5dd1297c0(puVar4,param_3 + 2,param_2,param_3,(lVar2 * lVar3 + uVar9) * param_4);
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < param_3);
        uVar5 = puVar4[param_3];
        uVar9 = 0;
        uVar6 = param_3;
        puVar10 = param_2;
        do {
          uVar8 = *(longlong *)((longlong)puVar10 + ((longlong)puVar4 - (longlong)param_2)) - uVar9;
          uVar9 = (ulonglong)(uVar8 < *puVar10) +
                  (ulonglong)
                  (*(ulonglong *)((longlong)puVar10 + ((longlong)puVar4 - (longlong)param_2)) <
                  uVar9);
          *(ulonglong *)((longlong)plVar12 + (-8 - (longlong)param_2) + (longlong)(puVar10 + 1)) =
               uVar8 - *puVar10;
          uVar6 = uVar6 - 1;
          puVar10 = puVar10 + 1;
        } while (uVar6 != 0);
      }
      uVar5 = DAT_1e5dd3e8ab8 ^ uVar9 ^ uVar5;
      FUN_1e5dd115700((longlong)(-(uVar5 >> 1) | -uVar5) >> 0x3f,plVar12,puVar4,0,param_3 * 8);
      lVar7 = lVar7 + -1;
      plVar11 = plVar12;
    } while (lVar7 != 0);
  }
  return;
}

