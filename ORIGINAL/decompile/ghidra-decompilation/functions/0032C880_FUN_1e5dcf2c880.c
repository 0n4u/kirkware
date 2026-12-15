/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2c880
 * RVA: 0x32C880
 * Ghidra symbol: FUN_1e5dcf2c880
 * Signature: undefined FUN_1e5dcf2c880(void)
 */

void FUN_1e5dcf2c880(undefined8 *param_1)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t sVar3;
  undefined8 *puVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  bool bVar12;
  
  puVar4 = DAT_1e5dd76bb18;
  puVar11 = DAT_1e5dd76bb10;
  puVar9 = DAT_1e5dd76bb10;
  if (DAT_1e5dd76bb10 != DAT_1e5dd76bb18) {
    uVar1 = param_1[3];
    sVar2 = param_1[2];
    do {
      puVar8 = param_1;
      if (0xf < uVar1) {
        puVar8 = (undefined8 *)*param_1;
      }
      sVar3 = puVar9[2];
      puVar7 = puVar9;
      if (0xf < (ulonglong)puVar9[3]) {
        puVar7 = (undefined8 *)*puVar9;
      }
      if ((sVar3 == sVar2) && ((sVar3 == 0 || (iVar5 = memcmp(puVar7,puVar8,sVar3), iVar5 == 0)))) {
        puVar8 = param_1 + 4;
        if (0xf < (ulonglong)param_1[7]) {
          puVar8 = (undefined8 *)param_1[4];
        }
        sVar3 = puVar9[6];
        puVar7 = puVar9 + 4;
        if (0xf < (ulonglong)puVar9[7]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        if ((sVar3 == param_1[6]) &&
           ((sVar3 == 0 || (iVar5 = memcmp(puVar7,puVar8,sVar3), iVar5 == 0)))) break;
      }
      puVar9 = puVar9 + 8;
    } while (puVar9 != puVar4);
  }
  if (puVar9 == puVar4) {
    if (puVar11 != puVar4) {
      uVar1 = param_1[3];
      sVar2 = param_1[2];
      uVar10 = 0;
      do {
        puVar9 = param_1;
        if (0xf < uVar1) {
          puVar9 = (undefined8 *)*param_1;
        }
        sVar3 = puVar11[2];
        puVar8 = puVar11;
        if (0xf < (ulonglong)puVar11[3]) {
          puVar8 = (undefined8 *)*puVar11;
        }
        if (sVar3 == sVar2) {
          if (sVar3 == 0) {
            bVar12 = true;
          }
          else {
            iVar5 = memcmp(puVar8,puVar9,sVar3);
            bVar12 = iVar5 == 0;
          }
        }
        else {
          bVar12 = false;
        }
        uVar6 = uVar10 + 1;
        if (!bVar12) {
          uVar6 = uVar10;
        }
        puVar11 = puVar11 + 8;
        uVar10 = uVar6;
      } while (puVar11 != puVar4);
      if (0x31 < uVar6) {
        return;
      }
    }
    if (puVar4 == DAT_1e5dd76bb20) {
      FUN_1e5dcf3e280();
    }
    else {
      FUN_1e5dcc0f400(puVar4,param_1);
      FUN_1e5dcc0f400(puVar4 + 4,param_1 + 4);
      DAT_1e5dd76bb18 = DAT_1e5dd76bb18 + 8;
    }
  }
  return;
}

