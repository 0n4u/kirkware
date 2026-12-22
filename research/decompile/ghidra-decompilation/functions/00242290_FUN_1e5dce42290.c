/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce42290
 * RVA: 0x242290
 * Ghidra symbol: FUN_1e5dce42290
 * Signature: undefined FUN_1e5dce42290(void)
 */

void FUN_1e5dce42290(undefined8 *param_1,longlong param_2,longlong param_3,undefined4 *param_4,
                    undefined1 param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  longlong lVar20;
  undefined4 *puVar21;
  longlong lVar22;
  
  puVar14 = param_1;
  if (0x20 < param_3) {
    lVar22 = (param_3 - 0x21U >> 5) + 1;
    puVar19 = param_1;
    do {
      puVar14 = puVar19 + 0x40;
      if ((puVar19 != puVar14) && (puVar15 = puVar19 + 2, puVar15 != puVar14)) {
        lVar20 = 0x10;
        puVar16 = puVar15;
        do {
          lVar18 = puVar16[1];
          uVar8 = *puVar16;
          uVar9 = puVar16[1];
          fVar3 = *(float *)(lVar18 + 0x34);
          if (*(float *)(puVar19[1] + 0x34) <= fVar3) {
            puVar11 = (undefined8 *)(lVar20 + -0x10 + (longlong)puVar19);
            puVar13 = puVar16;
            puVar12 = puVar16;
            if (fVar3 < *(float *)(*(longlong *)(lVar20 + -0x18 + (longlong)puVar15) + 0x34)) {
              do {
                puVar13 = puVar11;
                uVar10 = puVar13[1];
                *puVar12 = *puVar13;
                puVar12[1] = uVar10;
                pfVar1 = (float *)(lVar18 + 0x34);
                puVar11 = puVar13 + -2;
                puVar12 = puVar13;
              } while (*pfVar1 <= *(float *)(puVar13[-1] + 0x34) &&
                       *(float *)(puVar13[-1] + 0x34) != *pfVar1);
            }
            *puVar13 = uVar8;
            puVar13[1] = uVar9;
          }
          else {
            FUN_1e5dd16b4d0(puVar15,puVar19,lVar20);
            *puVar19 = uVar8;
            puVar19[1] = uVar9;
          }
          puVar16 = puVar16 + 2;
          lVar20 = lVar20 + 0x10;
        } while (puVar16 != puVar14);
      }
      lVar22 = lVar22 + -1;
      puVar19 = puVar14;
    } while (lVar22 != 0);
  }
  FUN_1e5dce40ae0(puVar14,param_2);
  puVar14 = param_1;
  lVar22 = param_3;
  puVar21 = param_4;
  if (0x20 < param_3) {
    do {
      lVar18 = lVar22 + -0x20;
      puVar19 = puVar14 + 0x40;
      lVar20 = 0x20;
      if (lVar18 < 0x20) {
        lVar20 = lVar18;
      }
      puVar16 = puVar19 + lVar20 * 2;
      puVar15 = puVar19;
      do {
        while (puVar2 = puVar21 + 4,
              *(float *)(puVar15[1] + 0x34) <= *(float *)(puVar14[1] + 0x34) &&
              *(float *)(puVar14[1] + 0x34) != *(float *)(puVar15[1] + 0x34)) {
          uVar4 = *(undefined4 *)puVar15;
          uVar5 = *(undefined4 *)((longlong)puVar15 + 4);
          uVar6 = *(undefined4 *)(puVar15 + 1);
          uVar7 = *(undefined4 *)((longlong)puVar15 + 0xc);
          puVar15 = puVar15 + 2;
          *puVar21 = uVar4;
          puVar21[1] = uVar5;
          puVar21[2] = uVar6;
          puVar21[3] = uVar7;
          puVar21 = puVar2;
          if (puVar15 == puVar16) {
            lVar17 = (longlong)puVar19 - (longlong)puVar14;
            puVar15 = puVar14;
            goto LAB_1e5dce4243f;
          }
        }
        uVar4 = *(undefined4 *)puVar14;
        uVar5 = *(undefined4 *)((longlong)puVar14 + 4);
        uVar6 = *(undefined4 *)(puVar14 + 1);
        uVar7 = *(undefined4 *)((longlong)puVar14 + 0xc);
        puVar14 = puVar14 + 2;
        *puVar21 = uVar4;
        puVar21[1] = uVar5;
        puVar21[2] = uVar6;
        puVar21[3] = uVar7;
        puVar21 = puVar2;
      } while (puVar14 != puVar19);
      lVar17 = (longlong)puVar16 - (longlong)puVar15;
LAB_1e5dce4243f:
      FUN_1e5dd16b4d0(puVar2,puVar15,lVar17);
      puVar14 = puVar16;
      lVar22 = lVar18 - lVar20;
      puVar21 = (undefined4 *)(lVar17 + (longlong)puVar2);
    } while (0x20 < lVar18 - lVar20);
    FUN_1e5dd16b4d0((undefined4 *)(lVar17 + (longlong)puVar2),puVar16,param_2 - (longlong)puVar16);
    lVar22 = 0x40;
    FUN_1e5dce434f0(param_4,param_4 + param_3 * 4,param_1,0x40,param_3,param_5);
    if (0x7f < param_3 + -1) {
      do {
        FUN_1e5dce434f0(param_1,param_2,param_4,lVar22 * 2,param_3,param_5);
        lVar22 = lVar22 * 4;
        FUN_1e5dce434f0(param_4,param_4 + param_3 * 4,param_1,lVar22,param_3,param_5);
      } while (lVar22 <= (param_3 + -1) / 2);
    }
  }
  return;
}

