/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc45fc0
 * RVA: 0x45FC0
 * Ghidra symbol: FUN_1e5dcc45fc0
 * Signature: undefined FUN_1e5dcc45fc0(void)
 */

undefined8 * FUN_1e5dcc45fc0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  
  puVar14 = param_2 + (((longlong)param_3 - (longlong)param_2 >> 3) * -0x3333333333333333 >> 1) * 5;
  lVar8 = ((longlong)param_3 + (-0x28 - (longlong)param_2) >> 3) * -0x3333333333333333;
  if (lVar8 < 0x29) {
    puVar10 = param_3 + -5;
    puVar9 = param_2;
  }
  else {
    lVar8 = lVar8 + 1 >> 3;
    lVar13 = lVar8 * 0x50;
    puVar9 = param_2 + lVar8 * 5;
    lVar8 = FUN_1e5dcc4afb0(param_2,puVar9,param_2 + lVar8 * 10);
    lVar8 = FUN_1e5dcc4afb0((longlong)puVar14 - lVar8,puVar14,lVar8 + (longlong)puVar14);
    puVar10 = (undefined8 *)((longlong)param_3 + (-0x28 - lVar8));
    FUN_1e5dcc4afb0((longlong)param_3 + (-0x28 - lVar13),puVar10,param_3 + -5);
  }
  FUN_1e5dcc4afb0(puVar9,puVar14,puVar10);
  puVar9 = puVar14 + 5;
  for (; param_2 < puVar14; puVar14 = puVar14 + -5) {
    if ((*(float *)((longlong)puVar14 + 0x24) < *(float *)((longlong)puVar14 + -4)) ||
       (*(float *)((longlong)puVar14 + -4) < *(float *)((longlong)puVar14 + 0x24))) break;
  }
  puVar10 = puVar9;
  puVar15 = puVar14;
  if (puVar9 < param_3) {
    do {
      puVar10 = puVar9;
      if ((*(float *)((longlong)puVar14 + 0x24) < *(float *)((longlong)puVar9 + 0x24)) ||
         (*(float *)((longlong)puVar9 + 0x24) < *(float *)((longlong)puVar14 + 0x24))) break;
      puVar9 = puVar9 + 5;
      puVar10 = puVar9;
    } while (puVar9 < param_3);
  }
LAB_1e5dcc460e0:
  puVar7 = puVar14;
  puVar11 = puVar10;
  if (puVar10 < param_3) {
    if (0x9f < (ulonglong)((longlong)param_3 + (0x27 - (longlong)puVar10))) {
      puVar12 = puVar10 + 5;
      do {
        if (*(float *)((longlong)puVar15 + 0x24) <= *(float *)((longlong)puVar12 - 4)) {
          puVar11 = puVar10;
          if (*(float *)((longlong)puVar15 + 0x24) < *(float *)((longlong)puVar12 - 4))
          goto joined_r0x01e5dcc462e4;
          if (puVar9 != puVar10) {
            uVar2 = puVar10[1];
            uVar3 = *puVar9;
            uVar4 = puVar9[1];
            uVar5 = puVar9[2];
            uVar6 = puVar9[3];
            uVar1 = puVar9[4];
            *puVar9 = *puVar10;
            puVar9[1] = uVar2;
            uVar2 = puVar10[3];
            puVar9[2] = puVar10[2];
            puVar9[3] = uVar2;
            puVar9[4] = puVar10[4];
            *puVar10 = uVar3;
            puVar10[1] = uVar4;
            puVar10[2] = uVar5;
            puVar10[3] = uVar6;
            puVar10[4] = uVar1;
          }
          puVar9 = puVar9 + 5;
        }
        if (*(float *)((longlong)puVar15 + 0x24) <= *(float *)((longlong)puVar12 + 0x24)) {
          puVar11 = puVar12;
          if (*(float *)((longlong)puVar15 + 0x24) < *(float *)((longlong)puVar12 + 0x24))
          goto joined_r0x01e5dcc462e4;
          if (puVar9 != puVar12) {
            uVar2 = puVar12[1];
            uVar3 = *puVar9;
            uVar4 = puVar9[1];
            uVar5 = puVar9[2];
            uVar6 = puVar9[3];
            uVar1 = puVar9[4];
            *puVar9 = *puVar12;
            puVar9[1] = uVar2;
            uVar2 = puVar12[3];
            puVar9[2] = puVar12[2];
            puVar9[3] = uVar2;
            puVar9[4] = puVar12[4];
            *puVar12 = uVar3;
            puVar12[1] = uVar4;
            puVar12[2] = uVar5;
            puVar12[3] = uVar6;
            puVar12[4] = uVar1;
          }
          puVar9 = puVar9 + 5;
        }
        if (*(float *)((longlong)puVar15 + 0x24) <= *(float *)((longlong)puVar12 + 0x4c)) {
          puVar11 = puVar12 + 5;
          if (*(float *)((longlong)puVar15 + 0x24) < *(float *)((longlong)puVar12 + 0x4c))
          goto joined_r0x01e5dcc462e4;
          if (puVar9 != puVar11) {
            uVar2 = puVar12[6];
            uVar3 = *puVar9;
            uVar4 = puVar9[1];
            uVar5 = puVar9[2];
            uVar6 = puVar9[3];
            uVar1 = puVar9[4];
            *puVar9 = *puVar11;
            puVar9[1] = uVar2;
            uVar2 = puVar12[8];
            puVar9[2] = puVar12[7];
            puVar9[3] = uVar2;
            puVar9[4] = puVar12[9];
            *puVar11 = uVar3;
            puVar12[6] = uVar4;
            puVar12[7] = uVar5;
            puVar12[8] = uVar6;
            puVar12[9] = uVar1;
          }
          puVar9 = puVar9 + 5;
        }
        if (*(float *)((longlong)puVar15 + 0x24) <= *(float *)((longlong)puVar12 + 0x74)) {
          puVar11 = puVar12 + 10;
          if (*(float *)((longlong)puVar15 + 0x24) < *(float *)((longlong)puVar12 + 0x74))
          goto joined_r0x01e5dcc462e4;
          if (puVar9 != puVar11) {
            uVar2 = puVar12[0xb];
            uVar3 = *puVar9;
            uVar4 = puVar9[1];
            uVar5 = puVar9[2];
            uVar6 = puVar9[3];
            uVar1 = puVar9[4];
            *puVar9 = *puVar11;
            puVar9[1] = uVar2;
            uVar2 = puVar12[0xd];
            puVar9[2] = puVar12[0xc];
            puVar9[3] = uVar2;
            puVar9[4] = puVar12[0xe];
            *puVar11 = uVar3;
            puVar12[0xb] = uVar4;
            puVar12[0xc] = uVar5;
            puVar12[0xd] = uVar6;
            puVar12[0xe] = uVar1;
          }
          puVar9 = puVar9 + 5;
        }
        puVar10 = puVar10 + 0x14;
        puVar12 = puVar12 + 0x14;
      } while (puVar10 < param_3 + -0xf);
    }
    for (; puVar11 = puVar10, puVar10 < param_3; puVar10 = puVar10 + 5) {
      if (*(float *)((longlong)puVar15 + 0x24) <= *(float *)((longlong)puVar10 + 0x24)) {
        if (*(float *)((longlong)puVar15 + 0x24) < *(float *)((longlong)puVar10 + 0x24)) break;
        if (puVar9 != puVar10) {
          uVar2 = puVar10[1];
          uVar3 = *puVar9;
          uVar4 = puVar9[1];
          uVar5 = puVar9[2];
          uVar6 = puVar9[3];
          uVar1 = puVar9[4];
          *puVar9 = *puVar10;
          puVar9[1] = uVar2;
          uVar2 = puVar10[3];
          puVar9[2] = puVar10[2];
          puVar9[3] = uVar2;
          puVar9[4] = puVar10[4];
          *puVar10 = uVar3;
          puVar10[1] = uVar4;
          puVar10[2] = uVar5;
          puVar10[3] = uVar6;
          puVar10[4] = uVar1;
        }
        puVar9 = puVar9 + 5;
      }
    }
  }
joined_r0x01e5dcc462e4:
  do {
    if (puVar7 <= param_2) break;
    puVar12 = puVar14 + -5;
    puVar10 = puVar15;
    if (*(float *)((longlong)puVar14 + -4) <= *(float *)((longlong)puVar15 + 0x24)) {
      if (*(float *)((longlong)puVar14 + -4) < *(float *)((longlong)puVar15 + 0x24)) break;
      puVar10 = puVar15 + -5;
      if (puVar10 != puVar12) {
        uVar2 = puVar14[-4];
        uVar3 = *puVar10;
        uVar4 = puVar15[-4];
        uVar5 = puVar15[-3];
        uVar6 = puVar15[-2];
        uVar1 = puVar15[-1];
        *puVar10 = *puVar12;
        puVar15[-4] = uVar2;
        uVar2 = puVar14[-2];
        puVar15[-3] = puVar14[-3];
        puVar15[-2] = uVar2;
        puVar15[-1] = puVar14[-1];
        *puVar12 = uVar3;
        puVar14[-4] = uVar4;
        puVar14[-3] = uVar5;
        puVar14[-2] = uVar6;
        puVar14[-1] = uVar1;
      }
    }
    puVar7 = puVar7 + -5;
    puVar14 = puVar12;
    puVar15 = puVar10;
  } while( true );
  if (puVar7 == param_2) {
    if (puVar11 == param_3) {
      *param_1 = puVar15;
      param_1[1] = puVar9;
      return param_1;
    }
    if (puVar9 != puVar11) {
      uVar2 = puVar9[1];
      uVar3 = *puVar15;
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      uVar6 = puVar15[3];
      uVar1 = puVar15[4];
      *puVar15 = *puVar9;
      puVar15[1] = uVar2;
      uVar2 = puVar9[3];
      puVar15[2] = puVar9[2];
      puVar15[3] = uVar2;
      puVar15[4] = puVar9[4];
      *puVar9 = uVar3;
      puVar9[1] = uVar4;
      puVar9[2] = uVar5;
      puVar9[3] = uVar6;
      puVar9[4] = uVar1;
    }
    uVar2 = puVar11[1];
    uVar3 = *puVar15;
    uVar4 = puVar15[1];
    uVar5 = puVar15[2];
    uVar6 = puVar15[3];
    uVar1 = puVar15[4];
    *puVar15 = *puVar11;
    puVar15[1] = uVar2;
    uVar2 = puVar11[3];
    puVar15[2] = puVar11[2];
    puVar15[3] = uVar2;
    puVar15[4] = puVar11[4];
    *puVar11 = uVar3;
    puVar11[1] = uVar4;
    puVar11[2] = uVar5;
    puVar11[3] = uVar6;
    puVar11[4] = uVar1;
    puVar9 = puVar9 + 5;
    puVar10 = puVar11 + 5;
    puVar14 = puVar7;
    puVar15 = puVar15 + 5;
  }
  else {
    puVar14 = puVar7 + -5;
    if (puVar11 == param_3) {
      puVar12 = puVar15 + -5;
      if (puVar14 != puVar12) {
        uVar2 = puVar15[-4];
        uVar3 = *puVar14;
        uVar4 = puVar7[-4];
        uVar5 = puVar7[-3];
        uVar6 = puVar7[-2];
        uVar1 = puVar7[-1];
        *puVar14 = *puVar12;
        puVar7[-4] = uVar2;
        uVar2 = puVar15[-2];
        puVar7[-3] = puVar15[-3];
        puVar7[-2] = uVar2;
        puVar7[-1] = puVar15[-1];
        *puVar12 = uVar3;
        puVar15[-4] = uVar4;
        puVar15[-3] = uVar5;
        puVar15[-2] = uVar6;
        puVar15[-1] = uVar1;
      }
      uVar2 = puVar9[-4];
      uVar3 = *puVar12;
      uVar4 = puVar15[-4];
      uVar5 = puVar15[-3];
      uVar6 = puVar15[-2];
      uVar1 = puVar15[-1];
      *puVar12 = puVar9[-5];
      puVar15[-4] = uVar2;
      uVar2 = puVar9[-2];
      puVar15[-3] = puVar9[-3];
      puVar15[-2] = uVar2;
      puVar15[-1] = puVar9[-1];
      puVar9[-5] = uVar3;
      puVar9[-4] = uVar4;
      puVar9[-3] = uVar5;
      puVar9[-2] = uVar6;
      puVar9[-1] = uVar1;
      puVar9 = puVar9 + -5;
      puVar10 = puVar11;
      puVar15 = puVar12;
    }
    else {
      uVar2 = puVar7[-4];
      uVar3 = *puVar11;
      uVar4 = puVar11[1];
      uVar5 = puVar11[2];
      uVar6 = puVar11[3];
      uVar1 = puVar11[4];
      *puVar11 = *puVar14;
      puVar11[1] = uVar2;
      uVar2 = puVar7[-2];
      puVar11[2] = puVar7[-3];
      puVar11[3] = uVar2;
      puVar11[4] = puVar7[-1];
      *puVar14 = uVar3;
      puVar7[-4] = uVar4;
      puVar7[-3] = uVar5;
      puVar7[-2] = uVar6;
      puVar7[-1] = uVar1;
      puVar10 = puVar11 + 5;
    }
  }
  goto LAB_1e5dcc460e0;
}

