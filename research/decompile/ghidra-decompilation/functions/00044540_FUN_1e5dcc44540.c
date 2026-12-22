/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc44540
 * RVA: 0x44540
 * Ghidra symbol: FUN_1e5dcc44540
 * Signature: undefined FUN_1e5dcc44540(void)
 */

void FUN_1e5dcc44540(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  lVar12 = (longlong)param_2 - (longlong)param_1;
  while( true ) {
    if (lVar12 < 0x528) {
      if ((param_1 != param_2) && (puVar18 = param_1 + 5, puVar18 != param_2)) {
        lVar12 = 0x28;
        puVar17 = puVar18;
        do {
          uVar2 = puVar17[4];
          fVar23 = (float)((ulonglong)uVar2 >> 0x20);
          uVar6 = *puVar17;
          uVar7 = puVar17[1];
          uVar8 = puVar17[2];
          uVar9 = puVar17[3];
          if (fVar23 < *(float *)((longlong)param_1 + 0x24) ||
              fVar23 == *(float *)((longlong)param_1 + 0x24)) {
            pfVar1 = (float *)((longlong)puVar18 + lVar12 + -0x2c);
            puVar11 = (undefined8 *)(lVar12 + -0x28 + (longlong)param_1);
            puVar16 = puVar17;
            puVar15 = puVar17;
            if (*pfVar1 <= fVar23 && fVar23 != *pfVar1) {
              do {
                puVar16 = puVar11;
                uVar10 = puVar16[1];
                *puVar15 = *puVar16;
                puVar15[1] = uVar10;
                uVar10 = puVar16[3];
                puVar15[2] = puVar16[2];
                puVar15[3] = uVar10;
                puVar15[4] = puVar16[4];
                puVar11 = puVar16 + -5;
                puVar15 = puVar16;
              } while (*(float *)((longlong)puVar16 + -4) <= fVar23 &&
                       fVar23 != *(float *)((longlong)puVar16 + -4));
            }
            *puVar16 = uVar6;
            puVar16[1] = uVar7;
            puVar16[2] = uVar8;
            puVar16[3] = uVar9;
            puVar16[4] = uVar2;
          }
          else {
            FUN_1e5dd16b4d0(puVar18,param_1,lVar12);
            *param_1 = uVar6;
            param_1[1] = uVar7;
            param_1[2] = uVar8;
            param_1[3] = uVar9;
            param_1[4] = uVar2;
          }
          puVar17 = puVar17 + 5;
          lVar12 = lVar12 + 0x28;
        } while (puVar17 != param_2);
      }
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dcc45fc0(&local_98,param_1,param_2,param_4);
    puVar17 = local_90;
    puVar18 = local_98;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if (((longlong)local_98 - (longlong)param_1 >> 3) * -0x3333333333333333 <
        ((longlong)param_2 - (longlong)local_90 >> 3) * -0x3333333333333333) {
      FUN_1e5dcc44540(param_1,local_98,param_3,param_4);
      puVar18 = param_2;
      param_1 = puVar17;
    }
    else {
      FUN_1e5dcc44540(local_90,param_2,param_3,param_4);
    }
    lVar12 = (longlong)puVar18 - (longlong)param_1;
    param_2 = puVar18;
  }
  lVar20 = (longlong)param_2 - (longlong)param_1;
  lVar12 = lVar20 >> 3;
  uVar19 = lVar12 * -0x3333333333333333;
  lVar21 = (longlong)uVar19 >> 1;
  if (0 < lVar21) {
    lVar22 = (longlong)(uVar19 - 1) >> 1;
    puVar18 = param_1 + lVar21 * 5;
    do {
      uVar2 = puVar18[-1];
      uVar6 = puVar18[-5];
      uVar7 = puVar18[-4];
      lVar21 = lVar21 + -1;
      uVar8 = puVar18[-3];
      uVar9 = puVar18[-2];
      lVar13 = lVar21;
      while (lVar13 < lVar22) {
        fVar23 = *(float *)((longlong)param_1 + lVar13 * 0x50 + 0x74);
        pfVar1 = (float *)((longlong)param_1 + lVar13 * 0x50 + 0x4c);
        lVar14 = (ulonglong)(fVar23 < *pfVar1 || fVar23 == *pfVar1) + 1 + lVar13 * 2;
        uVar10 = (param_1 + lVar14 * 5)[1];
        param_1[lVar13 * 5] = param_1[lVar14 * 5];
        (param_1 + lVar13 * 5)[1] = uVar10;
        uVar10 = (param_1 + lVar14 * 5 + 2)[1];
        param_1[lVar13 * 5 + 2] = param_1[lVar14 * 5 + 2];
        (param_1 + lVar13 * 5 + 2)[1] = uVar10;
        param_1[lVar13 * 5 + 4] = param_1[lVar14 * 5 + 4];
        lVar13 = lVar14;
      }
      lVar14 = lVar13;
      if ((lVar13 == lVar22) && ((uVar19 & 1) == 0)) {
        uVar10 = (param_1 + lVar12 + -5)[1];
        lVar14 = uVar19 - 1;
        param_1[lVar13 * 5] = param_1[lVar12 + -5];
        (param_1 + lVar13 * 5)[1] = uVar10;
        uVar10 = (param_1 + lVar12 + -3)[1];
        param_1[lVar13 * 5 + 2] = param_1[lVar12 + -3];
        (param_1 + lVar13 * 5 + 2)[1] = uVar10;
        param_1[lVar13 * 5 + 4] = param_1[lVar12 + -1];
      }
      if (lVar21 < lVar14) {
        local_68._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
        do {
          lVar13 = lVar14 + -1 >> 1;
          if (*(float *)((longlong)param_1 + lVar13 * 0x28 + 0x24) <= local_68._4_4_) break;
          uVar10 = (param_1 + lVar13 * 5)[1];
          param_1[lVar14 * 5] = param_1[lVar13 * 5];
          (param_1 + lVar14 * 5)[1] = uVar10;
          uVar10 = (param_1 + lVar13 * 5 + 2)[1];
          param_1[lVar14 * 5 + 2] = param_1[lVar13 * 5 + 2];
          (param_1 + lVar14 * 5 + 2)[1] = uVar10;
          param_1[lVar14 * 5 + 4] = param_1[lVar13 * 5 + 4];
          lVar14 = lVar13;
        } while (lVar21 < lVar13);
      }
      param_1[lVar14 * 5] = uVar6;
      (param_1 + lVar14 * 5)[1] = uVar7;
      param_1[lVar14 * 5 + 2] = uVar8;
      (param_1 + lVar14 * 5 + 2)[1] = uVar9;
      param_1[lVar14 * 5 + 4] = uVar2;
      puVar18 = puVar18 + -5;
    } while (0 < lVar21);
  }
  if ((longlong)uVar19 < 2) {
    return;
  }
  do {
    puVar18 = param_2 + -5;
    if (1 < (lVar20 >> 3) * -0x3333333333333333) {
      local_88 = *puVar18;
      uStack_80 = param_2[-4];
      local_78 = param_2[-3];
      uStack_70 = param_2[-2];
      local_68 = param_2[-1];
      uVar2 = param_1[1];
      *puVar18 = *param_1;
      param_2[-4] = uVar2;
      uVar3 = *(undefined4 *)((longlong)param_1 + 0x14);
      uVar4 = *(undefined4 *)(param_1 + 3);
      uVar5 = *(undefined4 *)((longlong)param_1 + 0x1c);
      *(undefined4 *)(param_2 + -3) = *(undefined4 *)(param_1 + 2);
      *(undefined4 *)((longlong)param_2 + -0x14) = uVar3;
      *(undefined4 *)(param_2 + -2) = uVar4;
      *(undefined4 *)((longlong)param_2 + -0xc) = uVar5;
      param_2[-1] = param_1[4];
      FUN_1e5dcc49390(param_1,0,((longlong)puVar18 - (longlong)param_1 >> 3) * -0x3333333333333333,
                      &local_88,param_4);
    }
    lVar20 = (longlong)puVar18 - (longlong)param_1;
    param_2 = puVar18;
  } while (0x4f < lVar20);
  return;
}

