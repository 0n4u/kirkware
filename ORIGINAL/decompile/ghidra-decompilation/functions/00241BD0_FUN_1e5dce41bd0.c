/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce41bd0
 * RVA: 0x241BD0
 * Ghidra symbol: FUN_1e5dce41bd0
 * Signature: undefined FUN_1e5dce41bd0(void)
 */

undefined8 *
FUN_1e5dce41bd0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  puVar12 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 5) * 2;
  lVar11 = (longlong)param_3 + (-0x10 - (longlong)param_2) >> 4;
  if (lVar11 < 0x29) {
    FUN_1e5dce43910(param_2,puVar12,param_3 + -2);
  }
  else {
    lVar11 = lVar11 + 1 >> 3;
    FUN_1e5dce43910(param_2,param_2 + lVar11 * 2,param_2 + lVar11 * 4);
    FUN_1e5dce43910(puVar12 + lVar11 * -2,puVar12,puVar12 + lVar11 * 2,param_4);
    FUN_1e5dce43910(param_3 + lVar11 * -4 + -2,param_3 + lVar11 * -2 + -2,param_3 + -2,param_4);
    FUN_1e5dce43910(param_2 + lVar11 * 2,puVar12,param_3 + lVar11 * -2 + -2,param_4);
  }
  puVar6 = puVar12 + 2;
  if (param_2 < puVar12) {
    lVar11 = *(longlong *)(param_4 + 0x590);
    while( true ) {
      lVar1 = puVar12[-1];
      lVar2 = puVar12[1];
      if (lVar1 == lVar11) {
        fVar14 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar15 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar14 = *(float *)(lVar1 + 0x78) - *(float *)(lVar1 + 0x70);
        fVar15 = *(float *)(lVar1 + 0x7c) - *(float *)(lVar1 + 0x74);
      }
      if (lVar2 == lVar11) {
        fVar16 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar17 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar16 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
        fVar17 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
      }
      if (fVar16 * fVar17 < fVar14 * fVar15) break;
      if (lVar2 == lVar11) {
        fVar14 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar15 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar14 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
        fVar15 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
      }
      if (lVar1 == lVar11) {
        fVar17 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar16 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar17 = *(float *)(lVar1 + 0x78) - *(float *)(lVar1 + 0x70);
        fVar16 = *(float *)(lVar1 + 0x7c) - *(float *)(lVar1 + 0x74);
      }
      if ((fVar16 * fVar17 < fVar14 * fVar15) || (puVar12 = puVar12 + -2, puVar12 <= param_2))
      break;
    }
  }
  puVar7 = puVar6;
  puVar9 = puVar12;
  if (puVar6 < param_3) {
    lVar11 = puVar12[1];
    lVar1 = *(longlong *)(param_4 + 0x590);
    while( true ) {
      lVar2 = puVar6[1];
      if (lVar2 == lVar1) {
        fVar15 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar14 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar15 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
        fVar14 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
      }
      if (lVar11 == lVar1) {
        fVar17 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar16 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar17 = *(float *)(lVar11 + 0x78) - *(float *)(lVar11 + 0x70);
        fVar16 = *(float *)(lVar11 + 0x7c) - *(float *)(lVar11 + 0x74);
      }
      puVar7 = puVar6;
      if (fVar16 * fVar17 < fVar14 * fVar15) break;
      if (lVar11 == lVar1) {
        fVar15 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar14 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar15 = *(float *)(lVar11 + 0x78) - *(float *)(lVar11 + 0x70);
        fVar14 = *(float *)(lVar11 + 0x7c) - *(float *)(lVar11 + 0x74);
      }
      if (lVar2 == lVar1) {
        fVar17 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar16 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar17 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
        fVar16 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
      }
      if ((fVar16 * fVar17 < fVar14 * fVar15) ||
         (puVar6 = puVar6 + 2, puVar7 = puVar6, param_3 <= puVar6)) break;
    }
  }
joined_r0x01e5dce41f23:
  do {
    puVar10 = puVar9;
    if (param_3 <= puVar6) {
joined_r0x01e5dce42078:
      for (; param_2 < puVar9; puVar9 = puVar9 + -2) {
        puVar8 = puVar10 + -2;
        lVar11 = puVar10[-1];
        lVar1 = *(longlong *)(param_4 + 0x590);
        lVar2 = puVar12[1];
        if (lVar11 == lVar1) {
          fVar15 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
          fVar14 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
        }
        else {
          fVar15 = *(float *)(lVar11 + 0x78) - *(float *)(lVar11 + 0x70);
          fVar14 = *(float *)(lVar11 + 0x7c) - *(float *)(lVar11 + 0x74);
        }
        if (lVar2 == lVar1) {
          fVar17 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
          fVar16 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
        }
        else {
          fVar17 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
          fVar16 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
        }
        puVar13 = puVar12;
        if (fVar14 * fVar15 <= fVar16 * fVar17) {
          if (lVar2 == lVar1) {
            fVar15 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
            fVar14 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
          }
          else {
            fVar15 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
            fVar14 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
          }
          if (lVar11 == lVar1) {
            fVar17 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
            fVar16 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
          }
          else {
            fVar17 = *(float *)(lVar11 + 0x78) - *(float *)(lVar11 + 0x70);
            fVar16 = *(float *)(lVar11 + 0x7c) - *(float *)(lVar11 + 0x74);
          }
          if (fVar16 * fVar17 < fVar14 * fVar15) break;
          puVar13 = puVar12 + -2;
          if (puVar13 != puVar8) {
            uVar3 = puVar10[-1];
            uVar4 = *puVar13;
            uVar5 = puVar12[-1];
            *puVar13 = *puVar8;
            puVar12[-1] = uVar3;
            *puVar8 = uVar4;
            puVar10[-1] = uVar5;
          }
        }
        puVar12 = puVar13;
        puVar10 = puVar8;
      }
      if (puVar9 == param_2) {
        if (puVar6 == param_3) {
          *param_1 = puVar12;
          param_1[1] = puVar7;
          return param_1;
        }
        if (puVar7 != puVar6) {
          uVar3 = puVar7[1];
          uVar4 = *puVar12;
          uVar5 = puVar12[1];
          *puVar12 = *puVar7;
          puVar12[1] = uVar3;
          *puVar7 = uVar4;
          puVar7[1] = uVar5;
        }
        uVar3 = puVar6[1];
        uVar4 = *puVar12;
        uVar5 = puVar12[1];
        *puVar12 = *puVar6;
        puVar12[1] = uVar3;
        *puVar6 = uVar4;
        puVar6[1] = uVar5;
        puVar6 = puVar6 + 2;
        puVar7 = puVar7 + 2;
        puVar12 = puVar12 + 2;
      }
      else {
        puVar10 = puVar9 + -2;
        if (puVar6 == param_3) {
          puVar8 = puVar12 + -2;
          if (puVar10 != puVar8) {
            uVar3 = puVar12[-1];
            uVar4 = *puVar10;
            uVar5 = puVar9[-1];
            *puVar10 = *puVar8;
            puVar9[-1] = uVar3;
            *puVar8 = uVar4;
            puVar12[-1] = uVar5;
          }
          uVar3 = puVar7[-1];
          uVar4 = *puVar8;
          uVar5 = puVar12[-1];
          *puVar8 = puVar7[-2];
          puVar12[-1] = uVar3;
          puVar7[-2] = uVar4;
          puVar7[-1] = uVar5;
          puVar7 = puVar7 + -2;
          puVar12 = puVar8;
          puVar9 = puVar10;
        }
        else {
          uVar3 = *puVar6;
          uVar4 = puVar6[1];
          uVar5 = puVar9[-1];
          *puVar6 = *puVar10;
          puVar6[1] = uVar5;
          puVar6 = puVar6 + 2;
          *puVar10 = uVar3;
          puVar9[-1] = uVar4;
          puVar9 = puVar10;
        }
      }
      goto joined_r0x01e5dce41f23;
    }
    lVar11 = puVar12[1];
    lVar1 = *(longlong *)(param_4 + 0x590);
    lVar2 = puVar6[1];
    if (lVar11 == lVar1) {
      fVar15 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
      fVar14 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
    }
    else {
      fVar15 = *(float *)(lVar11 + 0x78) - *(float *)(lVar11 + 0x70);
      fVar14 = *(float *)(lVar11 + 0x7c) - *(float *)(lVar11 + 0x74);
    }
    if (lVar2 == lVar1) {
      fVar17 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
      fVar16 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
    }
    else {
      fVar17 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
      fVar16 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
    }
    if (fVar14 * fVar15 <= fVar16 * fVar17) {
      if (lVar2 == lVar1) {
        fVar15 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar14 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar15 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
        fVar14 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
      }
      if (lVar11 == lVar1) {
        fVar16 = *(float *)(param_4 + 0x5b0) - *(float *)(param_4 + 0x5a8);
        fVar17 = *(float *)(param_4 + 0x5b4) - *(float *)(param_4 + 0x5ac);
      }
      else {
        fVar16 = *(float *)(lVar11 + 0x78) - *(float *)(lVar11 + 0x70);
        fVar17 = *(float *)(lVar11 + 0x7c) - *(float *)(lVar11 + 0x74);
      }
      if (fVar16 * fVar17 < fVar14 * fVar15) goto joined_r0x01e5dce42078;
      if (puVar7 != puVar6) {
        uVar3 = puVar6[1];
        uVar4 = *puVar7;
        uVar5 = puVar7[1];
        *puVar7 = *puVar6;
        puVar7[1] = uVar3;
        *puVar6 = uVar4;
        puVar6[1] = uVar5;
      }
      puVar7 = puVar7 + 2;
    }
    puVar6 = puVar6 + 2;
  } while( true );
}

