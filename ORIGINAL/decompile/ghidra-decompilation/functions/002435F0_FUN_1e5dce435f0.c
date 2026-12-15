/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce435f0
 * RVA: 0x2435F0
 * Ghidra symbol: FUN_1e5dce435f0
 * Signature: undefined FUN_1e5dce435f0(void)
 */

void FUN_1e5dce435f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4,
                    longlong param_5,undefined8 *param_6,longlong param_7,undefined1 param_8)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        lVar11 = param_5 >> 1;
        uVar8 = (longlong)param_2 - (longlong)param_1 >> 4;
        puVar9 = param_2 + lVar11 * 2;
        puVar14 = param_1;
        if (0 < (longlong)uVar8) {
          do {
            uVar10 = uVar8 >> 1;
            if (*(float *)(puVar14[uVar10 * 2 + 1] + 0x34) <= *(float *)(puVar9[1] + 0x34)) {
              puVar14 = puVar14 + uVar10 * 2 + 2;
              uVar10 = uVar8 + (-1 - uVar10);
            }
            uVar8 = uVar10;
          } while (0 < (longlong)uVar10);
        }
        lVar12 = (longlong)puVar14 - (longlong)param_1 >> 4;
      }
      else {
        lVar12 = param_4 >> 1;
        uVar8 = (longlong)param_3 - (longlong)param_2 >> 4;
        puVar14 = param_1 + lVar12 * 2;
        puVar9 = param_2;
        if (0 < (longlong)uVar8) {
          do {
            uVar10 = uVar8 >> 1;
            if (*(float *)(puVar9[uVar10 * 2 + 1] + 0x34) <= *(float *)(puVar14[1] + 0x34) &&
                *(float *)(puVar14[1] + 0x34) != *(float *)(puVar9[uVar10 * 2 + 1] + 0x34)) {
              puVar9 = puVar9 + uVar10 * 2 + 2;
              uVar10 = uVar8 + (-1 - uVar10);
            }
            uVar8 = uVar10;
          } while (0 < (longlong)uVar10);
        }
        lVar11 = (longlong)puVar9 - (longlong)param_2 >> 4;
      }
      FUN_1e5dce43d70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar14,puVar9
                      ,lVar12,lVar11);
    }
    else {
      FUN_1e5dd16b4d0(param_6,param_2,(longlong)param_3 - (longlong)param_2);
      uVar6 = param_2[-1];
      param_3[-2] = param_2[-2];
      param_3[-1] = uVar6;
      puVar9 = (undefined8 *)((longlong)param_6 + ((longlong)param_3 - (longlong)param_2) + -0x10);
      param_2 = param_2 + -4;
      puVar14 = param_3 + -2;
      do {
        while (puVar13 = puVar14, puVar14 = puVar13 + -2,
              *(float *)(puVar9[1] + 0x34) <= *(float *)(param_2[1] + 0x34) &&
              *(float *)(param_2[1] + 0x34) != *(float *)(puVar9[1] + 0x34)) {
          uVar6 = param_2[1];
          *puVar14 = *param_2;
          puVar13[-1] = uVar6;
          if (param_1 == param_2) {
            uVar2 = *(undefined4 *)((longlong)puVar9 + 4);
            uVar3 = *(undefined4 *)(puVar9 + 1);
            uVar4 = *(undefined4 *)((longlong)puVar9 + 0xc);
            *(undefined4 *)(puVar13 + -4) = *(undefined4 *)puVar9;
            *(undefined4 *)((longlong)puVar13 + -0x1c) = uVar2;
            *(undefined4 *)(puVar13 + -3) = uVar3;
            *(undefined4 *)((longlong)puVar13 + -0x14) = uVar4;
            FUN_1e5dd16b4d0((longlong)(puVar13 + -4) - ((longlong)puVar9 - (longlong)param_6),
                            param_6,(longlong)puVar9 - (longlong)param_6);
            return;
          }
          param_2 = param_2 + -2;
        }
        uVar6 = *puVar9;
        uVar7 = puVar9[1];
        puVar9 = puVar9 + -2;
        *puVar14 = uVar6;
        puVar13[-1] = uVar7;
      } while (param_6 != puVar9);
      uVar2 = *(undefined4 *)((longlong)param_2 + 4);
      uVar3 = *(undefined4 *)(param_2 + 1);
      uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
      *(undefined4 *)(puVar13 + -4) = *(undefined4 *)param_2;
      *(undefined4 *)((longlong)puVar13 + -0x1c) = uVar2;
      *(undefined4 *)(puVar13 + -3) = uVar3;
      *(undefined4 *)((longlong)puVar13 + -0x14) = uVar4;
      FUN_1e5dd16b4d0((longlong)(puVar13 + -4) - ((longlong)param_2 - (longlong)param_1),param_1);
      uVar6 = param_6[1];
      *param_1 = *param_6;
      param_1[1] = uVar6;
    }
  }
  else {
    lVar11 = (longlong)param_2 - (longlong)param_1;
    FUN_1e5dd16b4d0(param_6,param_1,lVar11);
    uVar6 = param_2[1];
    puVar14 = (undefined8 *)((longlong)param_6 + lVar11 + -0x10);
    *param_1 = *param_2;
    param_1[1] = uVar6;
    param_2 = param_2 + 2;
    puVar9 = param_6;
    puVar13 = param_1 + 2;
    do {
      while (puVar1 = puVar13 + 2,
            *(float *)(param_2[1] + 0x34) <= *(float *)(puVar9[1] + 0x34) &&
            *(float *)(puVar9[1] + 0x34) != *(float *)(param_2[1] + 0x34)) {
        uVar2 = *(undefined4 *)param_2;
        uVar3 = *(undefined4 *)((longlong)param_2 + 4);
        uVar4 = *(undefined4 *)(param_2 + 1);
        uVar5 = *(undefined4 *)((longlong)param_2 + 0xc);
        param_2 = param_2 + 2;
        *(undefined4 *)puVar13 = uVar2;
        *(undefined4 *)((longlong)puVar13 + 4) = uVar3;
        *(undefined4 *)(puVar13 + 1) = uVar4;
        *(undefined4 *)((longlong)puVar13 + 0xc) = uVar5;
        puVar13 = puVar1;
        if (param_2 == param_3) {
          FUN_1e5dd16b4d0(puVar1,puVar9,(longlong)param_6 + (lVar11 - (longlong)puVar9));
          return;
        }
      }
      uVar2 = *(undefined4 *)puVar9;
      uVar3 = *(undefined4 *)((longlong)puVar9 + 4);
      uVar4 = *(undefined4 *)(puVar9 + 1);
      uVar5 = *(undefined4 *)((longlong)puVar9 + 0xc);
      puVar9 = puVar9 + 2;
      *(undefined4 *)puVar13 = uVar2;
      *(undefined4 *)((longlong)puVar13 + 4) = uVar3;
      *(undefined4 *)(puVar13 + 1) = uVar4;
      *(undefined4 *)((longlong)puVar13 + 0xc) = uVar5;
      puVar13 = puVar1;
    } while (puVar9 != puVar14);
    uVar6 = *puVar14;
    uVar7 = *(undefined8 *)((longlong)param_6 + lVar11 + -8);
    FUN_1e5dd16b4d0(puVar1,param_2,(longlong)param_3 - (longlong)param_2);
    puVar1 = (undefined8 *)(((longlong)param_3 - (longlong)param_2) + (longlong)puVar1);
    *puVar1 = uVar6;
    puVar1[1] = uVar7;
  }
  return;
}

