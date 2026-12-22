/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee9720
 * RVA: 0x2E9720
 * Ghidra symbol: FUN_1e5dcee9720
 * Signature: undefined FUN_1e5dcee9720(void)
 */

void FUN_1e5dcee9720(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined1 param_4)

{
  size_t sVar1;
  ulonglong uVar2;
  size_t sVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  puVar13 = param_2 + (((longlong)param_3 - (longlong)param_2 >> 3) * -0x1111111111111111 >> 1) *
                      0xf;
  lVar6 = ((longlong)param_3 + (-0x78 - (longlong)param_2) >> 3) * -0x1111111111111111;
  if (lVar6 < 0x29) {
    FUN_1e5dcef16b0(param_2,puVar13,param_3 + -0xf);
  }
  else {
    lVar6 = lVar6 + 1 >> 3;
    FUN_1e5dcef16b0(param_2,param_2 + lVar6 * 0xf,param_2 + lVar6 * 0x1e);
    FUN_1e5dcef16b0(puVar13 + lVar6 * -0xf,puVar13,puVar13 + lVar6 * 0xf,param_4);
    FUN_1e5dcef16b0(param_3 + lVar6 * -0x1e + -0xf,param_3 + lVar6 * -0xf + -0xf,param_3 + -0xf,
                    param_4);
    FUN_1e5dcef16b0(param_2 + lVar6 * 0xf,puVar13,param_3 + lVar6 * -0xf + -0xf,param_4);
  }
  puVar14 = puVar13 + 0xf;
  if (param_2 < puVar13) {
    puVar11 = puVar13 + -7;
    do {
      puVar7 = puVar13;
      if (0xf < (ulonglong)puVar11[10]) {
        puVar7 = (undefined8 *)*puVar13;
      }
      puVar8 = puVar11 + -8;
      sVar1 = puVar11[-6];
      if (0xf < (ulonglong)puVar11[-5]) {
        puVar8 = (undefined8 *)puVar11[-8];
      }
      if ((sVar1 == puVar11[9]) &&
         ((sVar1 == 0 || (iVar5 = memcmp(puVar8,puVar7,sVar1), iVar5 == 0)))) {
        puVar7 = puVar11 + 0xf;
        if (0xf < (ulonglong)puVar11[0x12]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        sVar1 = puVar11[2];
        puVar8 = puVar11;
        if (0xf < (ulonglong)puVar11[3]) {
          puVar8 = (undefined8 *)*puVar11;
        }
        if ((sVar1 == puVar11[0x11]) &&
           ((sVar1 == 0 || (iVar5 = memcmp(puVar8,puVar7,sVar1), iVar5 == 0)))) {
          puVar7 = puVar11 + -4;
          puVar8 = puVar11 + 0xb;
        }
        else {
          puVar7 = puVar11;
          puVar8 = puVar11 + 0xf;
        }
      }
      else {
        puVar7 = puVar11 + -8;
        puVar8 = puVar13;
      }
      cVar4 = FUN_1e5dcc2e140(puVar7,puVar8);
      if (cVar4 < '\0') break;
      puVar7 = puVar11 + -8;
      if (0xf < (ulonglong)puVar11[-5]) {
        puVar7 = (undefined8 *)puVar11[-8];
      }
      sVar1 = puVar11[9];
      puVar8 = puVar13;
      if (0xf < (ulonglong)puVar11[10]) {
        puVar8 = (undefined8 *)*puVar13;
      }
      if ((sVar1 == puVar11[-6]) &&
         ((sVar1 == 0 || (iVar5 = memcmp(puVar8,puVar7,sVar1), iVar5 == 0)))) {
        puVar7 = puVar11;
        if (0xf < (ulonglong)puVar11[3]) {
          puVar7 = (undefined8 *)*puVar11;
        }
        puVar8 = puVar11 + 0xf;
        sVar1 = puVar11[0x11];
        if (0xf < (ulonglong)puVar11[0x12]) {
          puVar8 = (undefined8 *)puVar11[0xf];
        }
        if ((sVar1 == puVar11[2]) &&
           ((sVar1 == 0 || (iVar5 = memcmp(puVar8,puVar7,sVar1), iVar5 == 0)))) {
          puVar8 = puVar11 + 0xb;
          puVar7 = puVar11 + -4;
        }
        else {
          puVar8 = puVar11 + 0xf;
          puVar7 = puVar11;
        }
      }
      else {
        puVar7 = puVar11 + -8;
        puVar8 = puVar13;
      }
      cVar4 = FUN_1e5dcc2e140(puVar8,puVar7);
      if (cVar4 < '\0') break;
      puVar13 = puVar13 + -0xf;
      puVar11 = puVar11 + -0xf;
    } while (param_2 < puVar13);
  }
  puVar11 = puVar14;
  puVar7 = puVar13;
  if (puVar14 < param_3) {
    sVar1 = puVar13[2];
    uVar2 = puVar13[3];
    while( true ) {
      puVar11 = puVar13;
      if (0xf < uVar2) {
        puVar11 = (undefined8 *)*puVar13;
      }
      sVar3 = puVar14[2];
      puVar8 = puVar14;
      if (0xf < (ulonglong)puVar14[3]) {
        puVar8 = (undefined8 *)*puVar14;
      }
      puVar9 = puVar14;
      puVar10 = puVar13;
      if ((sVar3 == sVar1) && ((sVar3 == 0 || (iVar5 = memcmp(puVar8,puVar11,sVar3), iVar5 == 0))))
      {
        puVar11 = puVar13 + 8;
        if (0xf < (ulonglong)puVar13[0xb]) {
          puVar11 = (undefined8 *)puVar13[8];
        }
        puVar8 = puVar14 + 8;
        sVar3 = puVar14[10];
        if (0xf < (ulonglong)puVar14[0xb]) {
          puVar8 = (undefined8 *)puVar14[8];
        }
        if ((sVar3 == puVar13[10]) &&
           ((sVar3 == 0 || (iVar5 = memcmp(puVar8,puVar11,sVar3), iVar5 == 0)))) {
          puVar9 = puVar14 + 4;
          puVar10 = puVar13 + 4;
        }
        else {
          puVar9 = puVar14 + 8;
          puVar10 = puVar13 + 8;
        }
      }
      cVar4 = FUN_1e5dcc2e140(puVar9,puVar10);
      puVar11 = puVar14;
      if (cVar4 < '\0') break;
      puVar8 = puVar14;
      if (0xf < (ulonglong)puVar14[3]) {
        puVar8 = (undefined8 *)*puVar14;
      }
      puVar9 = puVar13;
      if (0xf < uVar2) {
        puVar9 = (undefined8 *)*puVar13;
      }
      puVar10 = puVar13;
      puVar12 = puVar14;
      if ((sVar1 == puVar14[2]) &&
         ((sVar1 == 0 || (iVar5 = memcmp(puVar9,puVar8,sVar1), iVar5 == 0)))) {
        puVar8 = puVar14 + 8;
        if (0xf < (ulonglong)puVar14[0xb]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        puVar9 = puVar13 + 8;
        sVar3 = puVar13[10];
        if (0xf < (ulonglong)puVar13[0xb]) {
          puVar9 = (undefined8 *)puVar13[8];
        }
        if ((sVar3 == puVar14[10]) &&
           ((sVar3 == 0 || (iVar5 = memcmp(puVar9,puVar8,sVar3), iVar5 == 0)))) {
          puVar10 = puVar13 + 4;
          puVar12 = puVar14 + 4;
        }
        else {
          puVar10 = puVar13 + 8;
          puVar12 = puVar14 + 8;
        }
      }
      cVar4 = FUN_1e5dcc2e140(puVar10,puVar12);
      if ((cVar4 < '\0') || (puVar14 = puVar14 + 0xf, puVar11 = puVar14, param_3 <= puVar14)) break;
    }
  }
joined_r0x01e5dcee9a96:
  do {
    if (param_3 <= puVar14) {
LAB_1e5dcee9bde:
      if (param_2 < puVar7) {
        puVar8 = puVar7 + -7;
        do {
          puVar9 = puVar13;
          if (0xf < (ulonglong)puVar13[3]) {
            puVar9 = (undefined8 *)*puVar13;
          }
          puVar10 = puVar8 + -8;
          sVar1 = puVar8[-6];
          if (0xf < (ulonglong)puVar8[-5]) {
            puVar10 = (undefined8 *)puVar8[-8];
          }
          if ((sVar1 == puVar13[2]) &&
             ((sVar1 == 0 || (iVar5 = memcmp(puVar10,puVar9,sVar1), iVar5 == 0)))) {
            puVar9 = puVar13 + 8;
            if (0xf < (ulonglong)puVar13[0xb]) {
              puVar9 = (undefined8 *)*puVar9;
            }
            sVar1 = puVar8[2];
            puVar10 = puVar8;
            if (0xf < (ulonglong)puVar8[3]) {
              puVar10 = (undefined8 *)*puVar8;
            }
            if ((sVar1 == puVar13[10]) &&
               ((sVar1 == 0 || (iVar5 = memcmp(puVar10,puVar9,sVar1), iVar5 == 0)))) {
              puVar9 = puVar8 + -4;
              puVar10 = puVar13 + 4;
            }
            else {
              puVar9 = puVar8;
              puVar10 = puVar13 + 8;
            }
          }
          else {
            puVar9 = puVar8 + -8;
            puVar10 = puVar13;
          }
          cVar4 = FUN_1e5dcc2e140(puVar9,puVar10);
          if (-1 < cVar4) {
            puVar9 = puVar8 + -8;
            if (0xf < (ulonglong)puVar8[-5]) {
              puVar9 = (undefined8 *)puVar8[-8];
            }
            sVar1 = puVar13[2];
            puVar10 = puVar13;
            if (0xf < (ulonglong)puVar13[3]) {
              puVar10 = (undefined8 *)*puVar13;
            }
            if ((sVar1 == puVar8[-6]) &&
               ((sVar1 == 0 || (iVar5 = memcmp(puVar10,puVar9,sVar1), iVar5 == 0)))) {
              puVar9 = puVar8;
              if (0xf < (ulonglong)puVar8[3]) {
                puVar9 = (undefined8 *)*puVar8;
              }
              puVar10 = puVar13 + 8;
              sVar1 = puVar13[10];
              if (0xf < (ulonglong)puVar13[0xb]) {
                puVar10 = (undefined8 *)puVar13[8];
              }
              if ((sVar1 == puVar8[2]) &&
                 ((sVar1 == 0 || (iVar5 = memcmp(puVar10,puVar9,sVar1), iVar5 == 0)))) {
                puVar10 = puVar13 + 4;
                puVar9 = puVar8 + -4;
              }
              else {
                puVar10 = puVar13 + 8;
                puVar9 = puVar8;
              }
            }
            else {
              puVar9 = puVar8 + -8;
              puVar10 = puVar13;
            }
            cVar4 = FUN_1e5dcc2e140(puVar10,puVar9);
            if (cVar4 < '\0') break;
            puVar13 = puVar13 + -0xf;
            if (puVar13 != puVar8 + -8) {
              FUN_1e5dceeff20(puVar13,puVar8 + -8);
            }
          }
          puVar7 = puVar7 + -0xf;
          puVar8 = puVar8 + -0xf;
        } while (param_2 < puVar7);
      }
      if (puVar7 == param_2) {
        if (puVar14 == param_3) {
          *param_1 = puVar13;
          param_1[1] = puVar11;
          return;
        }
        if (puVar11 != puVar14) {
          FUN_1e5dceeff20(puVar13,puVar11);
        }
        FUN_1e5dceeff20(puVar13,puVar14);
        puVar14 = puVar14 + 0xf;
        puVar11 = puVar11 + 0xf;
        puVar13 = puVar13 + 0xf;
      }
      else {
        puVar7 = puVar7 + -0xf;
        if (puVar14 == param_3) {
          puVar13 = puVar13 + -0xf;
          if (puVar7 != puVar13) {
            FUN_1e5dceeff20(puVar7,puVar13);
          }
          FUN_1e5dceeff20(puVar13,puVar11 + -0xf);
          puVar11 = puVar11 + -0xf;
        }
        else {
          FUN_1e5dceeff20(puVar14,puVar7);
          puVar14 = puVar14 + 0xf;
        }
      }
      goto joined_r0x01e5dcee9a96;
    }
    puVar8 = puVar14;
    if (0xf < (ulonglong)puVar14[3]) {
      puVar8 = (undefined8 *)*puVar14;
    }
    sVar1 = puVar13[2];
    puVar9 = puVar13;
    if (0xf < (ulonglong)puVar13[3]) {
      puVar9 = (undefined8 *)*puVar13;
    }
    puVar10 = puVar13;
    puVar12 = puVar14;
    if ((sVar1 == puVar14[2]) && ((sVar1 == 0 || (iVar5 = memcmp(puVar9,puVar8,sVar1), iVar5 == 0)))
       ) {
      puVar8 = puVar13 + 8;
      puVar9 = puVar14 + 8;
      if (0xf < (ulonglong)puVar14[0xb]) {
        puVar9 = (undefined8 *)*puVar9;
      }
      sVar1 = puVar13[10];
      if (0xf < (ulonglong)puVar13[0xb]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      if ((sVar1 == puVar14[10]) &&
         ((sVar1 == 0 || (iVar5 = memcmp(puVar8,puVar9,sVar1), iVar5 == 0)))) {
        puVar10 = puVar13 + 4;
        puVar12 = puVar14 + 4;
      }
      else {
        puVar10 = puVar13 + 8;
        puVar12 = puVar14 + 8;
      }
    }
    cVar4 = FUN_1e5dcc2e140(puVar10,puVar12);
    if (-1 < cVar4) {
      puVar8 = puVar13;
      if (0xf < (ulonglong)puVar13[3]) {
        puVar8 = (undefined8 *)*puVar13;
      }
      sVar1 = puVar14[2];
      puVar9 = puVar14;
      if (0xf < (ulonglong)puVar14[3]) {
        puVar9 = (undefined8 *)*puVar14;
      }
      puVar10 = puVar14;
      puVar12 = puVar13;
      if ((sVar1 == puVar13[2]) &&
         ((sVar1 == 0 || (iVar5 = memcmp(puVar9,puVar8,sVar1), iVar5 == 0)))) {
        puVar8 = puVar13 + 8;
        if (0xf < (ulonglong)puVar13[0xb]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        puVar9 = puVar14 + 8;
        sVar1 = puVar14[10];
        if (0xf < (ulonglong)puVar14[0xb]) {
          puVar9 = (undefined8 *)puVar14[8];
        }
        if ((sVar1 == puVar13[10]) &&
           ((sVar1 == 0 || (iVar5 = memcmp(puVar9,puVar8,sVar1), iVar5 == 0)))) {
          puVar10 = puVar14 + 4;
          puVar12 = puVar13 + 4;
        }
        else {
          puVar10 = puVar14 + 8;
          puVar12 = puVar13 + 8;
        }
      }
      cVar4 = FUN_1e5dcc2e140(puVar10,puVar12);
      if (cVar4 < '\0') goto LAB_1e5dcee9bde;
      if (puVar11 != puVar14) {
        FUN_1e5dceeff20(puVar11,puVar14);
      }
      puVar11 = puVar11 + 0xf;
    }
    puVar14 = puVar14 + 0xf;
  } while( true );
}

