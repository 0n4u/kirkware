/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee9df0
 * RVA: 0x2E9DF0
 * Ghidra symbol: FUN_1e5dcee9df0
 * Signature: undefined FUN_1e5dcee9df0(void)
 */

void FUN_1e5dcee9df0(ulonglong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  puVar4 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 5) * 2;
  lVar9 = (longlong)param_3 + (-0x10 - (longlong)param_2) >> 4;
  if (lVar9 < 0x29) {
    puVar8 = param_3 + -2;
    puVar3 = param_2;
  }
  else {
    lVar9 = lVar9 + 1 >> 3;
    FUN_1e5dcef1730(param_2,param_2 + lVar9 * 2,param_2 + lVar9 * 4);
    FUN_1e5dcef1730(puVar4 + lVar9 * -2,puVar4,puVar4 + lVar9 * 2);
    puVar8 = param_3 + lVar9 * -2 + -2;
    FUN_1e5dcef1730(param_3 + lVar9 * -4 + -2,puVar8,param_3 + -2);
    puVar3 = param_2 + lVar9 * 2;
  }
  FUN_1e5dcef1730(puVar3,puVar4,puVar8);
  puVar3 = puVar4 + 2;
  if (param_2 < puVar4) {
    uVar7 = *puVar4;
    do {
      uVar1 = puVar4[-2];
      puVar8 = puVar4 + -2;
      cVar2 = FUN_1e5dcc2e140(uVar1,uVar7);
      if ((cVar2 < '\0') || (cVar2 = FUN_1e5dcc2e140(uVar7,uVar1), cVar2 < '\0')) break;
      puVar4 = puVar8;
      uVar7 = uVar1;
    } while (param_2 < puVar8);
  }
  puVar8 = puVar3;
  puVar5 = puVar4;
  if (puVar3 < param_3) {
    uVar7 = *puVar4;
    do {
      uVar1 = *puVar3;
      cVar2 = FUN_1e5dcc2e140(uVar1,uVar7);
      puVar8 = puVar3;
      if ((cVar2 < '\0') || (cVar2 = FUN_1e5dcc2e140(uVar7,uVar1), cVar2 < '\0')) break;
      puVar3 = puVar3 + 2;
      puVar8 = puVar3;
    } while (puVar3 < param_3);
  }
joined_r0x01e5dcee9f23:
  do {
    puVar11 = puVar4;
    if (param_3 <= puVar8) {
joined_r0x01e5dcee9f82:
      for (; param_2 < puVar4; puVar4 = puVar4 + -2) {
        puVar10 = puVar11 + -2;
        uVar7 = *puVar5;
        uVar1 = *puVar10;
        cVar2 = FUN_1e5dcc2e140(uVar1,uVar7);
        puVar6 = puVar5;
        if (-1 < cVar2) {
          cVar2 = FUN_1e5dcc2e140(uVar7,uVar1);
          if (cVar2 < '\0') break;
          puVar6 = puVar5 + -2;
          if (puVar6 != puVar10) {
            uVar7 = *puVar6;
            *puVar6 = uVar1;
            *puVar10 = uVar7;
            uVar7 = puVar5[-1];
            puVar5[-1] = puVar11[-1];
            puVar11[-1] = uVar7;
          }
        }
        puVar5 = puVar6;
        puVar11 = puVar10;
      }
      if (puVar4 == param_2) {
        if (puVar8 == param_3) {
          *param_1 = (ulonglong)puVar5;
          param_1[1] = (ulonglong)puVar3;
          return;
        }
        if (puVar3 != puVar8) {
          uVar7 = *puVar5;
          *puVar5 = *puVar3;
          *puVar3 = uVar7;
          uVar7 = puVar5[1];
          puVar5[1] = puVar3[1];
          puVar3[1] = uVar7;
        }
        uVar7 = *puVar5;
        *puVar5 = *puVar8;
        *puVar8 = uVar7;
        uVar7 = puVar5[1];
        puVar5[1] = puVar8[1];
        puVar8[1] = uVar7;
        puVar3 = puVar3 + 2;
        puVar8 = puVar8 + 2;
        puVar5 = puVar5 + 2;
      }
      else {
        puVar11 = puVar4 + -2;
        if (puVar8 == param_3) {
          puVar6 = puVar5 + -2;
          if (puVar11 != puVar6) {
            uVar7 = *puVar11;
            *puVar11 = *puVar6;
            *puVar6 = uVar7;
            uVar7 = puVar4[-1];
            puVar4[-1] = puVar5[-1];
            puVar5[-1] = uVar7;
          }
          uVar7 = *puVar6;
          *puVar6 = puVar3[-2];
          puVar3[-2] = uVar7;
          uVar7 = puVar5[-1];
          puVar5[-1] = puVar3[-1];
          puVar3[-1] = uVar7;
          puVar3 = puVar3 + -2;
          puVar4 = puVar11;
          puVar5 = puVar6;
        }
        else {
          uVar7 = *puVar8;
          *puVar8 = *puVar11;
          *puVar11 = uVar7;
          uVar7 = puVar8[1];
          puVar8[1] = puVar4[-1];
          puVar4[-1] = uVar7;
          puVar8 = puVar8 + 2;
          puVar4 = puVar11;
        }
      }
      goto joined_r0x01e5dcee9f23;
    }
    uVar7 = *puVar8;
    uVar1 = *puVar5;
    cVar2 = FUN_1e5dcc2e140(uVar1,uVar7);
    if (-1 < cVar2) {
      cVar2 = FUN_1e5dcc2e140(uVar7,uVar1);
      if (cVar2 < '\0') goto joined_r0x01e5dcee9f82;
      if (puVar3 != puVar8) {
        uVar1 = *puVar3;
        *puVar3 = uVar7;
        *puVar8 = uVar1;
        uVar7 = puVar3[1];
        puVar3[1] = puVar8[1];
        puVar8[1] = uVar7;
      }
      puVar3 = puVar3 + 2;
    }
    puVar8 = puVar8 + 2;
  } while( true );
}

