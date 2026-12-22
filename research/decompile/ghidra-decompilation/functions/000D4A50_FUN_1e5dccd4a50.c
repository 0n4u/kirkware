/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd4a50
 * RVA: 0xD4A50
 * Ghidra symbol: FUN_1e5dccd4a50
 * Signature: undefined FUN_1e5dccd4a50(void)
 */

void FUN_1e5dccd4a50(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char cVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  
  puVar13 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 6) * 4;
  lVar17 = (longlong)param_3 + (-0x20 - (longlong)param_2) >> 5;
  if (lVar17 < 0x29) {
    puVar16 = param_3 + -4;
    puVar12 = param_2;
  }
  else {
    lVar17 = lVar17 + 1 >> 3;
    FUN_1e5dccd5c80(param_2,param_2 + lVar17 * 4,param_2 + lVar17 * 8);
    FUN_1e5dccd5c80(puVar13 + lVar17 * -4,puVar13,puVar13 + lVar17 * 4);
    puVar16 = param_3 + lVar17 * -4 + -4;
    FUN_1e5dccd5c80(param_3 + lVar17 * -8 + -4,puVar16,param_3 + -4);
    puVar12 = param_2 + lVar17 * 4;
  }
  FUN_1e5dccd5c80(puVar12,puVar13,puVar16);
  puVar12 = puVar13;
  while (puVar16 = puVar12, param_2 < puVar16) {
    puVar12 = puVar16 + -4;
    cVar11 = FUN_1e5dcc2e140(puVar12,puVar16);
    if ((cVar11 < '\0') || (cVar11 = FUN_1e5dcc2e140(puVar16,puVar12), cVar11 < '\0')) break;
  }
  do {
    puVar13 = puVar13 + 4;
    puVar12 = puVar13;
    puVar14 = puVar16;
    if (param_3 <= puVar13) break;
    cVar11 = FUN_1e5dcc2e140(puVar13,puVar16);
    if ((cVar11 < '\0') || (cVar11 = FUN_1e5dcc2e140(puVar16,puVar13), cVar11 < '\0')) break;
  } while( true );
joined_r0x01e5dccd4b73:
  puVar15 = puVar12;
  puVar9 = puVar16;
  puVar10 = puVar14;
  if (param_3 <= puVar13) {
joined_r0x01e5dccd4bc4:
    for (; param_2 < puVar9; puVar9 = puVar9 + -4) {
      puVar14 = puVar16 + -4;
      cVar11 = FUN_1e5dcc2e140(puVar14,puVar10);
      puVar12 = puVar10;
      if (-1 < cVar11) {
        cVar11 = FUN_1e5dcc2e140(puVar10,puVar14);
        if (cVar11 < '\0') break;
        puVar12 = puVar10 + -4;
        if (puVar12 != puVar14) {
          uVar1 = *(undefined4 *)((longlong)puVar16 + -0x1c);
          uVar2 = *(undefined4 *)(puVar16 + -3);
          uVar3 = *(undefined4 *)((longlong)puVar16 + -0x14);
          uVar4 = *puVar12;
          uVar5 = puVar10[-3];
          uVar6 = puVar10[-2];
          uVar7 = puVar10[-1];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar14;
          *(undefined4 *)((longlong)puVar10 + -0x1c) = uVar1;
          *(undefined4 *)(puVar10 + -3) = uVar2;
          *(undefined4 *)((longlong)puVar10 + -0x14) = uVar3;
          uVar8 = puVar16[-1];
          puVar10[-2] = puVar16[-2];
          puVar10[-1] = uVar8;
          *puVar14 = uVar4;
          puVar16[-3] = uVar5;
          puVar16[-2] = uVar6;
          puVar16[-1] = uVar7;
        }
      }
      puVar16 = puVar14;
      puVar10 = puVar12;
    }
    if (puVar9 == param_2) {
      if (puVar13 == param_3) {
        *param_1 = puVar10;
        param_1[1] = puVar15;
        return;
      }
      if ((puVar15 != puVar13) && (puVar10 != puVar15)) {
        uVar1 = *(undefined4 *)((longlong)puVar15 + 4);
        uVar2 = *(undefined4 *)(puVar15 + 1);
        uVar3 = *(undefined4 *)((longlong)puVar15 + 0xc);
        uVar4 = *puVar10;
        uVar5 = puVar10[1];
        uVar6 = puVar10[2];
        uVar7 = puVar10[3];
        *(undefined4 *)puVar10 = *(undefined4 *)puVar15;
        *(undefined4 *)((longlong)puVar10 + 4) = uVar1;
        *(undefined4 *)(puVar10 + 1) = uVar2;
        *(undefined4 *)((longlong)puVar10 + 0xc) = uVar3;
        uVar8 = puVar15[3];
        puVar10[2] = puVar15[2];
        puVar10[3] = uVar8;
        *puVar15 = uVar4;
        puVar15[1] = uVar5;
        puVar15[2] = uVar6;
        puVar15[3] = uVar7;
      }
      if (puVar10 != puVar13) {
        uVar1 = *(undefined4 *)((longlong)puVar13 + 4);
        uVar2 = *(undefined4 *)(puVar13 + 1);
        uVar3 = *(undefined4 *)((longlong)puVar13 + 0xc);
        uVar4 = *puVar10;
        uVar5 = puVar10[1];
        uVar6 = puVar10[2];
        uVar7 = puVar10[3];
        *(undefined4 *)puVar10 = *(undefined4 *)puVar13;
        *(undefined4 *)((longlong)puVar10 + 4) = uVar1;
        *(undefined4 *)(puVar10 + 1) = uVar2;
        *(undefined4 *)((longlong)puVar10 + 0xc) = uVar3;
        uVar8 = puVar13[3];
        puVar10[2] = puVar13[2];
        puVar10[3] = uVar8;
        *puVar13 = uVar4;
        puVar13[1] = uVar5;
        puVar13[2] = uVar6;
        puVar13[3] = uVar7;
      }
      puVar13 = puVar13 + 4;
      puVar12 = puVar15 + 4;
      puVar16 = puVar9;
      puVar14 = puVar10 + 4;
    }
    else {
      puVar16 = puVar9 + -4;
      if (puVar13 == param_3) {
        puVar14 = puVar10 + -4;
        if (puVar16 != puVar14) {
          uVar1 = *(undefined4 *)((longlong)puVar10 + -0x1c);
          uVar2 = *(undefined4 *)(puVar10 + -3);
          uVar3 = *(undefined4 *)((longlong)puVar10 + -0x14);
          uVar4 = *puVar16;
          uVar5 = puVar9[-3];
          uVar6 = puVar9[-2];
          uVar7 = puVar9[-1];
          *(undefined4 *)puVar16 = *(undefined4 *)puVar14;
          *(undefined4 *)((longlong)puVar9 + -0x1c) = uVar1;
          *(undefined4 *)(puVar9 + -3) = uVar2;
          *(undefined4 *)((longlong)puVar9 + -0x14) = uVar3;
          uVar8 = puVar10[-1];
          puVar9[-2] = puVar10[-2];
          puVar9[-1] = uVar8;
          *puVar14 = uVar4;
          puVar10[-3] = uVar5;
          puVar10[-2] = uVar6;
          puVar10[-1] = uVar7;
        }
        puVar12 = puVar15 + -4;
        if (puVar14 != puVar12) {
          uVar1 = *(undefined4 *)((longlong)puVar15 + -0x1c);
          uVar2 = *(undefined4 *)(puVar15 + -3);
          uVar3 = *(undefined4 *)((longlong)puVar15 + -0x14);
          uVar4 = *puVar14;
          uVar5 = puVar10[-3];
          uVar6 = puVar10[-2];
          uVar7 = puVar10[-1];
          *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
          *(undefined4 *)((longlong)puVar10 + -0x1c) = uVar1;
          *(undefined4 *)(puVar10 + -3) = uVar2;
          *(undefined4 *)((longlong)puVar10 + -0x14) = uVar3;
          uVar8 = puVar15[-1];
          puVar10[-2] = puVar15[-2];
          puVar10[-1] = uVar8;
          *puVar12 = uVar4;
          puVar15[-3] = uVar5;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar7;
        }
      }
      else {
        if (puVar13 != puVar16) {
          uVar1 = *(undefined4 *)((longlong)puVar9 + -0x1c);
          uVar2 = *(undefined4 *)(puVar9 + -3);
          uVar3 = *(undefined4 *)((longlong)puVar9 + -0x14);
          uVar4 = *puVar13;
          uVar5 = puVar13[1];
          uVar6 = puVar13[2];
          uVar7 = puVar13[3];
          *(undefined4 *)puVar13 = *(undefined4 *)puVar16;
          *(undefined4 *)((longlong)puVar13 + 4) = uVar1;
          *(undefined4 *)(puVar13 + 1) = uVar2;
          *(undefined4 *)((longlong)puVar13 + 0xc) = uVar3;
          uVar8 = puVar9[-1];
          puVar13[2] = puVar9[-2];
          puVar13[3] = uVar8;
          *puVar16 = uVar4;
          puVar9[-3] = uVar5;
          puVar9[-2] = uVar6;
          puVar9[-1] = uVar7;
        }
        puVar13 = puVar13 + 4;
        puVar12 = puVar15;
        puVar14 = puVar10;
      }
    }
    goto joined_r0x01e5dccd4b73;
  }
  cVar11 = FUN_1e5dcc2e140(puVar14,puVar13);
  if (-1 < cVar11) {
    cVar11 = FUN_1e5dcc2e140(puVar13,puVar14);
    if (cVar11 < '\0') goto joined_r0x01e5dccd4bc4;
    if (puVar15 != puVar13) {
      uVar1 = *(undefined4 *)((longlong)puVar13 + 4);
      uVar2 = *(undefined4 *)(puVar13 + 1);
      uVar3 = *(undefined4 *)((longlong)puVar13 + 0xc);
      uVar4 = *puVar15;
      uVar5 = puVar15[1];
      uVar6 = puVar15[2];
      uVar7 = puVar15[3];
      *(undefined4 *)puVar15 = *(undefined4 *)puVar13;
      *(undefined4 *)((longlong)puVar15 + 4) = uVar1;
      *(undefined4 *)(puVar15 + 1) = uVar2;
      *(undefined4 *)((longlong)puVar15 + 0xc) = uVar3;
      uVar8 = puVar13[3];
      puVar15[2] = puVar13[2];
      puVar15[3] = uVar8;
      *puVar13 = uVar4;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar7;
    }
    puVar15 = puVar15 + 4;
  }
  puVar13 = puVar13 + 4;
  puVar12 = puVar15;
  goto joined_r0x01e5dccd4b73;
}

