/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceea8f0
 * RVA: 0x2EA8F0
 * Ghidra symbol: FUN_1e5dceea8f0
 * Signature: undefined FUN_1e5dceea8f0(void)
 */

void FUN_1e5dceea8f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  
  puVar15 = param_2 + (((longlong)param_3 - (longlong)param_2 >> 3) * -0x3333333333333333 >> 1) * 5;
  lVar10 = ((longlong)param_3 + (-0x28 - (longlong)param_2) >> 3) * -0x3333333333333333;
  if (lVar10 < 0x29) {
    puVar17 = param_3 + -5;
    puVar11 = param_2;
  }
  else {
    lVar10 = lVar10 + 1 >> 3;
    FUN_1e5dcef1800(param_2,param_2 + lVar10 * 5,param_2 + lVar10 * 10);
    FUN_1e5dcef1800(puVar15 + lVar10 * -5,puVar15,puVar15 + lVar10 * 5);
    puVar17 = param_3 + lVar10 * -5 + -5;
    FUN_1e5dcef1800(param_3 + lVar10 * -10 + -5,puVar17,param_3 + -5);
    puVar11 = param_2 + lVar10 * 5;
  }
  FUN_1e5dcef1800(puVar11,puVar15,puVar17);
  puVar11 = puVar15;
  while (puVar17 = puVar11, param_2 < puVar17) {
    puVar11 = puVar17 + -5;
    cVar9 = FUN_1e5dcc2e140(puVar11,puVar17);
    if ((cVar9 < '\0') || (cVar9 = FUN_1e5dcc2e140(puVar17,puVar11), cVar9 < '\0')) break;
  }
  do {
    puVar15 = puVar15 + 5;
    puVar11 = puVar15;
    puVar12 = puVar17;
    if (param_3 <= puVar15) break;
    cVar9 = FUN_1e5dcc2e140(puVar15,puVar17);
    if ((cVar9 < '\0') || (cVar9 = FUN_1e5dcc2e140(puVar17,puVar15), cVar9 < '\0')) break;
  } while( true );
joined_r0x01e5dceeaa33:
  puVar16 = puVar17;
  if (param_3 <= puVar11) {
joined_r0x01e5dceeaa94:
    for (; param_2 < puVar16; puVar16 = puVar16 + -5) {
      puVar14 = puVar17 + -5;
      cVar9 = FUN_1e5dcc2e140(puVar14,puVar12);
      puVar13 = puVar12;
      if (-1 < cVar9) {
        cVar9 = FUN_1e5dcc2e140(puVar12,puVar14);
        if (cVar9 < '\0') break;
        puVar13 = puVar12 + -5;
        if (puVar12 + -5 != puVar14) {
          uVar2 = *(undefined4 *)((longlong)puVar17 + -0x24);
          uVar3 = *(undefined4 *)(puVar17 + -4);
          uVar4 = *(undefined4 *)((longlong)puVar17 + -0x1c);
          uVar1 = *puVar13;
          uVar5 = puVar12[-4];
          uVar6 = puVar12[-3];
          uVar7 = puVar12[-2];
          *(undefined4 *)puVar13 = *(undefined4 *)puVar14;
          *(undefined4 *)((longlong)puVar12 + -0x24) = uVar2;
          *(undefined4 *)(puVar12 + -4) = uVar3;
          *(undefined4 *)((longlong)puVar12 + -0x1c) = uVar4;
          uVar8 = puVar17[-2];
          puVar12[-3] = puVar17[-3];
          puVar12[-2] = uVar8;
          *puVar14 = uVar1;
          puVar17[-4] = uVar5;
          puVar17[-3] = uVar6;
          puVar17[-2] = uVar7;
          uVar1 = puVar12[-1];
          puVar12[-1] = puVar17[-1];
          puVar17[-1] = uVar1;
        }
      }
      puVar17 = puVar14;
      puVar12 = puVar13;
    }
    if (puVar16 == param_2) {
      if (puVar11 == param_3) {
        *param_1 = puVar12;
        param_1[1] = puVar15;
        return;
      }
      if (puVar15 != puVar11) {
        if (puVar12 != puVar15) {
          uVar2 = *(undefined4 *)((longlong)puVar15 + 4);
          uVar3 = *(undefined4 *)(puVar15 + 1);
          uVar4 = *(undefined4 *)((longlong)puVar15 + 0xc);
          uVar1 = *puVar12;
          uVar5 = puVar12[1];
          uVar6 = puVar12[2];
          uVar7 = puVar12[3];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar15;
          *(undefined4 *)((longlong)puVar12 + 4) = uVar2;
          *(undefined4 *)(puVar12 + 1) = uVar3;
          *(undefined4 *)((longlong)puVar12 + 0xc) = uVar4;
          uVar8 = puVar15[3];
          puVar12[2] = puVar15[2];
          puVar12[3] = uVar8;
          *puVar15 = uVar1;
          puVar15[1] = uVar5;
          puVar15[2] = uVar6;
          puVar15[3] = uVar7;
        }
        uVar1 = puVar12[4];
        puVar12[4] = puVar15[4];
        puVar15[4] = uVar1;
      }
      if (puVar12 != puVar11) {
        uVar2 = *(undefined4 *)((longlong)puVar11 + 4);
        uVar3 = *(undefined4 *)(puVar11 + 1);
        uVar4 = *(undefined4 *)((longlong)puVar11 + 0xc);
        uVar1 = *puVar12;
        uVar5 = puVar12[1];
        uVar6 = puVar12[2];
        uVar7 = puVar12[3];
        *(undefined4 *)puVar12 = *(undefined4 *)puVar11;
        *(undefined4 *)((longlong)puVar12 + 4) = uVar2;
        *(undefined4 *)(puVar12 + 1) = uVar3;
        *(undefined4 *)((longlong)puVar12 + 0xc) = uVar4;
        uVar8 = puVar11[3];
        puVar12[2] = puVar11[2];
        puVar12[3] = uVar8;
        *puVar11 = uVar1;
        puVar11[1] = uVar5;
        puVar11[2] = uVar6;
        puVar11[3] = uVar7;
      }
      uVar1 = puVar12[4];
      puVar12[4] = puVar11[4];
      puVar11[4] = uVar1;
      puVar15 = puVar15 + 5;
      puVar11 = puVar11 + 5;
      puVar17 = puVar16;
      puVar12 = puVar12 + 5;
    }
    else {
      puVar17 = puVar16 + -5;
      if (puVar11 == param_3) {
        puVar13 = puVar12 + -5;
        if (puVar17 != puVar13) {
          uVar1 = *puVar17;
          uVar5 = puVar16[-4];
          uVar6 = puVar16[-3];
          uVar7 = puVar16[-2];
          uVar2 = *(undefined4 *)((longlong)puVar12 + -0x24);
          uVar3 = *(undefined4 *)(puVar12 + -4);
          uVar4 = *(undefined4 *)((longlong)puVar12 + -0x1c);
          *(undefined4 *)puVar17 = *(undefined4 *)puVar13;
          *(undefined4 *)((longlong)puVar16 + -0x24) = uVar2;
          *(undefined4 *)(puVar16 + -4) = uVar3;
          *(undefined4 *)((longlong)puVar16 + -0x1c) = uVar4;
          uVar8 = puVar12[-2];
          puVar16[-3] = puVar12[-3];
          puVar16[-2] = uVar8;
          *puVar13 = uVar1;
          puVar12[-4] = uVar5;
          puVar12[-3] = uVar6;
          puVar12[-2] = uVar7;
          uVar1 = puVar16[-1];
          puVar16[-1] = puVar12[-1];
          puVar12[-1] = uVar1;
        }
        puVar16 = puVar15 + -5;
        if (puVar13 != puVar16) {
          uVar2 = *(undefined4 *)((longlong)puVar15 + -0x24);
          uVar3 = *(undefined4 *)(puVar15 + -4);
          uVar4 = *(undefined4 *)((longlong)puVar15 + -0x1c);
          uVar1 = *puVar13;
          uVar5 = puVar12[-4];
          uVar6 = puVar12[-3];
          uVar7 = puVar12[-2];
          *(undefined4 *)puVar13 = *(undefined4 *)puVar16;
          *(undefined4 *)((longlong)puVar12 + -0x24) = uVar2;
          *(undefined4 *)(puVar12 + -4) = uVar3;
          *(undefined4 *)((longlong)puVar12 + -0x1c) = uVar4;
          uVar8 = puVar15[-2];
          puVar12[-3] = puVar15[-3];
          puVar12[-2] = uVar8;
          *puVar16 = uVar1;
          puVar15[-4] = uVar5;
          puVar15[-3] = uVar6;
          puVar15[-2] = uVar7;
        }
        uVar1 = puVar12[-1];
        puVar12[-1] = puVar15[-1];
        puVar15[-1] = uVar1;
        puVar15 = puVar16;
        puVar12 = puVar13;
      }
      else {
        if (puVar11 != puVar17) {
          uVar2 = *(undefined4 *)((longlong)puVar16 + -0x24);
          uVar3 = *(undefined4 *)(puVar16 + -4);
          uVar4 = *(undefined4 *)((longlong)puVar16 + -0x1c);
          uVar1 = *puVar11;
          uVar5 = puVar11[1];
          uVar6 = puVar11[2];
          uVar7 = puVar11[3];
          *(undefined4 *)puVar11 = *(undefined4 *)puVar17;
          *(undefined4 *)((longlong)puVar11 + 4) = uVar2;
          *(undefined4 *)(puVar11 + 1) = uVar3;
          *(undefined4 *)((longlong)puVar11 + 0xc) = uVar4;
          uVar8 = puVar16[-2];
          puVar11[2] = puVar16[-3];
          puVar11[3] = uVar8;
          *puVar17 = uVar1;
          puVar16[-4] = uVar5;
          puVar16[-3] = uVar6;
          puVar16[-2] = uVar7;
        }
        uVar1 = puVar11[4];
        puVar11[4] = puVar16[-1];
        puVar16[-1] = uVar1;
        puVar11 = puVar11 + 5;
      }
    }
    goto joined_r0x01e5dceeaa33;
  }
  cVar9 = FUN_1e5dcc2e140(puVar12,puVar11);
  if (-1 < cVar9) {
    cVar9 = FUN_1e5dcc2e140(puVar11,puVar12);
    if (cVar9 < '\0') goto joined_r0x01e5dceeaa94;
    if (puVar15 != puVar11) {
      uVar2 = *(undefined4 *)((longlong)puVar11 + 4);
      uVar3 = *(undefined4 *)(puVar11 + 1);
      uVar4 = *(undefined4 *)((longlong)puVar11 + 0xc);
      uVar1 = *puVar15;
      uVar5 = puVar15[1];
      uVar6 = puVar15[2];
      uVar7 = puVar15[3];
      *(undefined4 *)puVar15 = *(undefined4 *)puVar11;
      *(undefined4 *)((longlong)puVar15 + 4) = uVar2;
      *(undefined4 *)(puVar15 + 1) = uVar3;
      *(undefined4 *)((longlong)puVar15 + 0xc) = uVar4;
      uVar8 = puVar11[3];
      puVar15[2] = puVar11[2];
      puVar15[3] = uVar8;
      *puVar11 = uVar1;
      puVar11[1] = uVar5;
      puVar11[2] = uVar6;
      puVar11[3] = uVar7;
      uVar1 = puVar15[4];
      puVar15[4] = puVar11[4];
      puVar11[4] = uVar1;
    }
    puVar15 = puVar15 + 5;
  }
  puVar11 = puVar11 + 5;
  goto joined_r0x01e5dceeaa33;
}

