/* Ghidra decompilation of payload RVA 0x347F80.
   Recorded boundary 1075 bytes; Ghidra body 1075 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00347f80(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char cVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  longlong lVar19;
  
  puVar15 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 7) * 8;
  lVar19 = (longlong)param_3 + (-0x40 - (longlong)param_2) >> 6;
  if (lVar19 < 0x29) {
    puVar14 = param_3 + -8;
    puVar13 = param_2;
  }
  else {
    lVar19 = lVar19 + 1 >> 3;
    FUN_00348610(param_2,param_2 + lVar19 * 8,param_2 + lVar19 * 0x10);
    FUN_00348610(puVar15 + lVar19 * -8,puVar15,puVar15 + lVar19 * 8);
    puVar14 = param_3 + lVar19 * -8 + -8;
    FUN_00348610(param_3 + lVar19 * -0x10 + -8,puVar14,param_3 + -8);
    puVar13 = param_2 + lVar19 * 8;
  }
  FUN_00348610(puVar13,puVar15,puVar14);
  puVar13 = puVar15;
  while (puVar14 = puVar13, param_2 < puVar14) {
    puVar13 = puVar14 + -8;
    cVar12 = FUN_0002e140(puVar13,puVar14);
    if ((cVar12 < '\0') || (cVar12 = FUN_0002e140(puVar14,puVar13), cVar12 < '\0')) break;
  }
  do {
    puVar15 = puVar15 + 8;
    puVar18 = puVar15;
    puVar13 = puVar14;
    if (param_3 <= puVar15) break;
    cVar12 = FUN_0002e140(puVar15,puVar14);
    if ((cVar12 < '\0') || (cVar12 = FUN_0002e140(puVar14,puVar15), cVar12 < '\0')) break;
  } while( true );
LAB_003480a0:
  puVar11 = puVar14;
  puVar2 = puVar13;
  puVar17 = puVar15;
  if (puVar18 < param_3) {
    puVar16 = puVar15 + 4;
    do {
      cVar12 = FUN_0002e140(puVar14,puVar18);
      if (-1 < cVar12) {
        cVar12 = FUN_0002e140(puVar18,puVar14);
        puVar17 = puVar15;
        if (cVar12 < '\0') break;
        if (puVar15 != puVar18) {
          uVar3 = *(undefined4 *)((longlong)puVar18 + 4);
          uVar4 = *(undefined4 *)(puVar18 + 1);
          uVar5 = *(undefined4 *)((longlong)puVar18 + 0xc);
          puVar17 = puVar18 + 4;
          uVar6 = *puVar15;
          uVar7 = puVar15[1];
          uVar8 = puVar15[2];
          uVar9 = puVar15[3];
          *(undefined4 *)puVar15 = *(undefined4 *)puVar18;
          *(undefined4 *)((longlong)puVar15 + 4) = uVar3;
          *(undefined4 *)(puVar15 + 1) = uVar4;
          *(undefined4 *)((longlong)puVar15 + 0xc) = uVar5;
          uVar10 = puVar18[3];
          puVar15[2] = puVar18[2];
          puVar15[3] = uVar10;
          *puVar18 = uVar6;
          puVar18[1] = uVar7;
          puVar18[2] = uVar8;
          puVar18[3] = uVar9;
          if (puVar16 != puVar17) {
            uVar3 = *(undefined4 *)((longlong)puVar18 + 0x24);
            uVar4 = *(undefined4 *)(puVar18 + 5);
            uVar5 = *(undefined4 *)((longlong)puVar18 + 0x2c);
            uVar6 = *puVar16;
            uVar7 = puVar16[1];
            uVar8 = puVar16[2];
            uVar9 = puVar16[3];
            *(undefined4 *)puVar16 = *(undefined4 *)puVar17;
            *(undefined4 *)((longlong)puVar16 + 4) = uVar3;
            *(undefined4 *)(puVar16 + 1) = uVar4;
            *(undefined4 *)((longlong)puVar16 + 0xc) = uVar5;
            uVar10 = puVar18[7];
            puVar16[2] = puVar18[6];
            puVar16[3] = uVar10;
            *puVar17 = uVar6;
            puVar18[5] = uVar7;
            puVar18[6] = uVar8;
            puVar18[7] = uVar9;
          }
        }
        puVar15 = puVar15 + 8;
        puVar16 = puVar16 + 8;
      }
      puVar18 = puVar18 + 8;
      puVar17 = puVar15;
    } while (puVar18 < param_3);
  }
  do {
    if (puVar13 <= param_2) break;
    puVar14 = puVar2 + -8;
    cVar12 = FUN_0002e140(puVar14,puVar11);
    puVar15 = puVar11;
    if (-1 < cVar12) {
      cVar12 = FUN_0002e140(puVar11,puVar14);
      if (cVar12 < '\0') break;
      puVar15 = puVar11 + -8;
      if (puVar11 + -8 != puVar14) {
        uVar3 = *(undefined4 *)((longlong)puVar2 + -0x3c);
        uVar4 = *(undefined4 *)(puVar2 + -7);
        uVar5 = *(undefined4 *)((longlong)puVar2 + -0x34);
        puVar16 = puVar2 + -4;
        uVar6 = *puVar15;
        uVar7 = puVar11[-7];
        puVar1 = puVar11 + -4;
        uVar8 = puVar11[-6];
        uVar9 = puVar11[-5];
        *(undefined4 *)puVar15 = *(undefined4 *)puVar14;
        *(undefined4 *)((longlong)puVar11 + -0x3c) = uVar3;
        *(undefined4 *)(puVar11 + -7) = uVar4;
        *(undefined4 *)((longlong)puVar11 + -0x34) = uVar5;
        uVar10 = puVar2[-5];
        puVar11[-6] = puVar2[-6];
        puVar11[-5] = uVar10;
        *puVar14 = uVar6;
        puVar2[-7] = uVar7;
        puVar2[-6] = uVar8;
        puVar2[-5] = uVar9;
        if (puVar1 != puVar16) {
          uVar3 = *(undefined4 *)((longlong)puVar2 + -0x1c);
          uVar4 = *(undefined4 *)(puVar2 + -3);
          uVar5 = *(undefined4 *)((longlong)puVar2 + -0x14);
          uVar6 = *puVar1;
          uVar7 = puVar11[-3];
          uVar8 = puVar11[-2];
          uVar9 = puVar11[-1];
          *(undefined4 *)puVar1 = *(undefined4 *)puVar16;
          *(undefined4 *)((longlong)puVar11 + -0x1c) = uVar3;
          *(undefined4 *)(puVar11 + -3) = uVar4;
          *(undefined4 *)((longlong)puVar11 + -0x14) = uVar5;
          uVar10 = puVar2[-1];
          puVar11[-2] = puVar2[-2];
          puVar11[-1] = uVar10;
          *puVar16 = uVar6;
          puVar2[-3] = uVar7;
          puVar2[-2] = uVar8;
          puVar2[-1] = uVar9;
        }
      }
    }
    puVar13 = puVar13 + -8;
    puVar11 = puVar15;
    puVar2 = puVar14;
  } while( true );
  if (puVar13 == param_2) {
    if (puVar18 == param_3) {
      *param_1 = puVar11;
      param_1[1] = puVar17;
      return;
    }
    if (puVar17 != puVar18) {
      if (puVar11 != puVar17) {
        uVar3 = *(undefined4 *)((longlong)puVar17 + 4);
        uVar4 = *(undefined4 *)(puVar17 + 1);
        uVar5 = *(undefined4 *)((longlong)puVar17 + 0xc);
        uVar6 = *puVar11;
        uVar7 = puVar11[1];
        uVar8 = puVar11[2];
        uVar9 = puVar11[3];
        *(undefined4 *)puVar11 = *(undefined4 *)puVar17;
        *(undefined4 *)((longlong)puVar11 + 4) = uVar3;
        *(undefined4 *)(puVar11 + 1) = uVar4;
        *(undefined4 *)((longlong)puVar11 + 0xc) = uVar5;
        uVar10 = puVar17[3];
        puVar11[2] = puVar17[2];
        puVar11[3] = uVar10;
        *puVar17 = uVar6;
        puVar17[1] = uVar7;
        puVar17[2] = uVar8;
        puVar17[3] = uVar9;
      }
      puVar15 = puVar17 + 4;
      puVar14 = puVar11 + 4;
      if (puVar14 != puVar15) {
        uVar3 = *(undefined4 *)((longlong)puVar17 + 0x24);
        uVar4 = *(undefined4 *)(puVar17 + 5);
        uVar5 = *(undefined4 *)((longlong)puVar17 + 0x2c);
        uVar6 = *puVar14;
        uVar7 = puVar11[5];
        uVar8 = puVar11[6];
        uVar9 = puVar11[7];
        *(undefined4 *)puVar14 = *(undefined4 *)puVar15;
        *(undefined4 *)((longlong)puVar11 + 0x24) = uVar3;
        *(undefined4 *)(puVar11 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar11 + 0x2c) = uVar5;
        uVar10 = puVar17[7];
        puVar11[6] = puVar17[6];
        puVar11[7] = uVar10;
        *puVar15 = uVar6;
        puVar17[5] = uVar7;
        puVar17[6] = uVar8;
        puVar17[7] = uVar9;
      }
    }
    if (puVar11 != puVar18) {
      uVar3 = *(undefined4 *)((longlong)puVar18 + 4);
      uVar4 = *(undefined4 *)(puVar18 + 1);
      uVar5 = *(undefined4 *)((longlong)puVar18 + 0xc);
      uVar6 = *puVar11;
      uVar7 = puVar11[1];
      uVar8 = puVar11[2];
      uVar9 = puVar11[3];
      *(undefined4 *)puVar11 = *(undefined4 *)puVar18;
      *(undefined4 *)((longlong)puVar11 + 4) = uVar3;
      *(undefined4 *)(puVar11 + 1) = uVar4;
      *(undefined4 *)((longlong)puVar11 + 0xc) = uVar5;
      uVar10 = puVar18[3];
      puVar11[2] = puVar18[2];
      puVar11[3] = uVar10;
      *puVar18 = uVar6;
      puVar18[1] = uVar7;
      puVar18[2] = uVar8;
      puVar18[3] = uVar9;
    }
    puVar15 = puVar18 + 4;
    puVar14 = puVar11 + 4;
    if (puVar14 != puVar15) {
      uVar3 = *(undefined4 *)((longlong)puVar18 + 0x24);
      uVar4 = *(undefined4 *)(puVar18 + 5);
      uVar5 = *(undefined4 *)((longlong)puVar18 + 0x2c);
      uVar6 = *puVar14;
      uVar7 = puVar11[5];
      uVar8 = puVar11[6];
      uVar9 = puVar11[7];
      *(undefined4 *)puVar14 = *(undefined4 *)puVar15;
      *(undefined4 *)((longlong)puVar11 + 0x24) = uVar3;
      *(undefined4 *)(puVar11 + 5) = uVar4;
      *(undefined4 *)((longlong)puVar11 + 0x2c) = uVar5;
      uVar10 = puVar18[7];
      puVar11[6] = puVar18[6];
      puVar11[7] = uVar10;
      *puVar15 = uVar6;
      puVar18[5] = uVar7;
      puVar18[6] = uVar8;
      puVar18[7] = uVar9;
    }
    puVar14 = puVar11 + 8;
    puVar15 = puVar17 + 8;
    puVar18 = puVar18 + 8;
  }
  else {
    puVar2 = puVar13 + -8;
    if (puVar18 == param_3) {
      puVar14 = puVar11 + -8;
      if (puVar2 != puVar14) {
        uVar6 = *puVar2;
        uVar7 = puVar13[-7];
        puVar15 = puVar11 + -4;
        uVar8 = puVar13[-6];
        uVar9 = puVar13[-5];
        uVar3 = *(undefined4 *)((longlong)puVar11 + -0x3c);
        uVar4 = *(undefined4 *)(puVar11 + -7);
        uVar5 = *(undefined4 *)((longlong)puVar11 + -0x34);
        *(undefined4 *)puVar2 = *(undefined4 *)puVar14;
        *(undefined4 *)((longlong)puVar13 + -0x3c) = uVar3;
        *(undefined4 *)(puVar13 + -7) = uVar4;
        *(undefined4 *)((longlong)puVar13 + -0x34) = uVar5;
        uVar10 = puVar11[-5];
        puVar13[-6] = puVar11[-6];
        puVar13[-5] = uVar10;
        puVar16 = puVar13 + -4;
        *puVar14 = uVar6;
        puVar11[-7] = uVar7;
        puVar11[-6] = uVar8;
        puVar11[-5] = uVar9;
        if (puVar16 != puVar15) {
          uVar3 = *(undefined4 *)((longlong)puVar11 + -0x1c);
          uVar4 = *(undefined4 *)(puVar11 + -3);
          uVar5 = *(undefined4 *)((longlong)puVar11 + -0x14);
          uVar6 = *puVar16;
          uVar7 = puVar13[-3];
          uVar8 = puVar13[-2];
          uVar9 = puVar13[-1];
          *(undefined4 *)puVar16 = *(undefined4 *)puVar15;
          *(undefined4 *)((longlong)puVar13 + -0x1c) = uVar3;
          *(undefined4 *)(puVar13 + -3) = uVar4;
          *(undefined4 *)((longlong)puVar13 + -0x14) = uVar5;
          uVar10 = puVar11[-1];
          puVar13[-2] = puVar11[-2];
          puVar13[-1] = uVar10;
          *puVar15 = uVar6;
          puVar11[-3] = uVar7;
          puVar11[-2] = uVar8;
          puVar11[-1] = uVar9;
        }
      }
      puVar15 = puVar17 + -8;
      if (puVar14 != puVar15) {
        uVar3 = *(undefined4 *)((longlong)puVar17 + -0x3c);
        uVar4 = *(undefined4 *)(puVar17 + -7);
        uVar5 = *(undefined4 *)((longlong)puVar17 + -0x34);
        uVar6 = *puVar14;
        uVar7 = puVar11[-7];
        uVar8 = puVar11[-6];
        uVar9 = puVar11[-5];
        *(undefined4 *)puVar14 = *(undefined4 *)puVar15;
        *(undefined4 *)((longlong)puVar11 + -0x3c) = uVar3;
        *(undefined4 *)(puVar11 + -7) = uVar4;
        *(undefined4 *)((longlong)puVar11 + -0x34) = uVar5;
        uVar10 = puVar17[-5];
        puVar11[-6] = puVar17[-6];
        puVar11[-5] = uVar10;
        *puVar15 = uVar6;
        puVar17[-7] = uVar7;
        puVar17[-6] = uVar8;
        puVar17[-5] = uVar9;
      }
      puVar16 = puVar17 + -4;
      puVar1 = puVar11 + -4;
      puVar13 = puVar2;
      if (puVar1 != puVar16) {
        uVar3 = *(undefined4 *)((longlong)puVar17 + -0x1c);
        uVar4 = *(undefined4 *)(puVar17 + -3);
        uVar5 = *(undefined4 *)((longlong)puVar17 + -0x14);
        uVar6 = *puVar1;
        uVar7 = puVar11[-3];
        uVar8 = puVar11[-2];
        uVar9 = puVar11[-1];
        *(undefined4 *)puVar1 = *(undefined4 *)puVar16;
        *(undefined4 *)((longlong)puVar11 + -0x1c) = uVar3;
        *(undefined4 *)(puVar11 + -3) = uVar4;
        *(undefined4 *)((longlong)puVar11 + -0x14) = uVar5;
        uVar10 = puVar17[-1];
        puVar11[-2] = puVar17[-2];
        puVar11[-1] = uVar10;
        *puVar16 = uVar6;
        puVar17[-3] = uVar7;
        puVar17[-2] = uVar8;
        puVar17[-1] = uVar9;
      }
    }
    else {
      if (puVar18 != puVar2) {
        uVar3 = *(undefined4 *)((longlong)puVar13 + -0x3c);
        uVar4 = *(undefined4 *)(puVar13 + -7);
        uVar5 = *(undefined4 *)((longlong)puVar13 + -0x34);
        uVar6 = *puVar18;
        uVar7 = puVar18[1];
        uVar8 = puVar18[2];
        uVar9 = puVar18[3];
        *(undefined4 *)puVar18 = *(undefined4 *)puVar2;
        *(undefined4 *)((longlong)puVar18 + 4) = uVar3;
        *(undefined4 *)(puVar18 + 1) = uVar4;
        *(undefined4 *)((longlong)puVar18 + 0xc) = uVar5;
        uVar10 = puVar13[-5];
        puVar18[2] = puVar13[-6];
        puVar18[3] = uVar10;
        *puVar2 = uVar6;
        puVar13[-7] = uVar7;
        puVar13[-6] = uVar8;
        puVar13[-5] = uVar9;
      }
      puVar15 = puVar13 + -4;
      puVar14 = puVar18 + 4;
      if (puVar14 != puVar15) {
        uVar3 = *(undefined4 *)((longlong)puVar13 + -0x1c);
        uVar4 = *(undefined4 *)(puVar13 + -3);
        uVar5 = *(undefined4 *)((longlong)puVar13 + -0x14);
        uVar6 = *puVar14;
        uVar7 = puVar18[5];
        uVar8 = puVar18[6];
        uVar9 = puVar18[7];
        *(undefined4 *)puVar14 = *(undefined4 *)puVar15;
        *(undefined4 *)((longlong)puVar18 + 0x24) = uVar3;
        *(undefined4 *)(puVar18 + 5) = uVar4;
        *(undefined4 *)((longlong)puVar18 + 0x2c) = uVar5;
        uVar10 = puVar13[-1];
        puVar18[6] = puVar13[-2];
        puVar18[7] = uVar10;
        *puVar15 = uVar6;
        puVar13[-3] = uVar7;
        puVar13[-2] = uVar8;
        puVar13[-1] = uVar9;
      }
      puVar14 = puVar11;
      puVar15 = puVar17;
      puVar18 = puVar18 + 8;
      puVar13 = puVar2;
    }
  }
  goto LAB_003480a0;
}

