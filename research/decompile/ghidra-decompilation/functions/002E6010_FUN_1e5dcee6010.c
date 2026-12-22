/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee6010
 * RVA: 0x2E6010
 * Ghidra symbol: FUN_1e5dcee6010
 * Signature: undefined FUN_1e5dcee6010(void)
 */

undefined8 *
FUN_1e5dcee6010(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  float fVar12;
  
  uVar9 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
            0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
          0x100000001b3;
  uVar7 = DAT_1e5dd76ef30 & uVar9;
  puVar8 = (undefined8 *)(uVar7 * 2);
  puVar4 = *(undefined8 **)(DAT_1e5dd76ef18 + 8 + uVar7 * 0x10);
  puVar10 = DAT_1e5dd76ef08;
  if (puVar4 != DAT_1e5dd76ef08) {
    puVar8 = *(undefined8 **)(DAT_1e5dd76ef18 + uVar7 * 0x10);
    iVar1 = *(int *)(puVar4 + 2);
    puVar10 = puVar4;
    while( true ) {
      if (*(int *)param_3 == iVar1) {
        *param_2 = puVar10;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar10 == puVar8) break;
      puVar10 = (undefined8 *)puVar10[1];
      iVar1 = *(int *)(puVar10 + 2);
    }
  }
  if (DAT_1e5dd76ef10 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x28,puVar8,param_3,param_4,&DAT_1e5dd76ef08,0);
  uVar3 = *(undefined8 *)(param_3 + 8);
  puVar4[2] = *(undefined8 *)param_3;
  puVar4[3] = uVar3;
  puVar4[4] = *(undefined8 *)(param_3 + 0x10);
  uVar7 = DAT_1e5dd76ef38;
  if (DAT_1e5dd76ef00 < (float)(DAT_1e5dd76ef10 + 1) / (float)DAT_1e5dd76ef38) {
    fVar12 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76ef10 + 1) / DAT_1e5dd76ef00);
    lVar5 = 0;
    if ((9.223372e+18 <= fVar12) && (fVar12 = fVar12 - 9.223372e+18, fVar12 < 9.223372e+18)) {
      lVar5 = -0x8000000000000000;
    }
    uVar6 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar5)) {
      uVar6 = (longlong)fVar12 + lVar5;
    }
    uVar11 = uVar7;
    if ((uVar7 < uVar6) && ((0x1ff < uVar7 || (uVar11 = uVar7 * 8, uVar7 * 8 < uVar6)))) {
      uVar11 = uVar6;
    }
    FUN_1e5dcef0ae0(uVar6,uVar11);
    puVar8 = *(undefined8 **)(DAT_1e5dd76ef18 + 8 + (DAT_1e5dd76ef30 & uVar9) * 0x10);
    puVar10 = DAT_1e5dd76ef08;
    if (puVar8 != DAT_1e5dd76ef08) {
      iVar1 = *(int *)(puVar8 + 2);
      puVar10 = puVar8;
      while (*(int *)(puVar4 + 2) != iVar1) {
        if (puVar10 == *(undefined8 **)(DAT_1e5dd76ef18 + (DAT_1e5dd76ef30 & uVar9) * 0x10))
        goto LAB_1e5dcee6258;
        puVar10 = (undefined8 *)puVar10[1];
        iVar1 = *(int *)(puVar10 + 2);
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_1e5dcee6258:
  puVar8 = (undefined8 *)puVar10[1];
  DAT_1e5dd76ef10 = DAT_1e5dd76ef10 + 1;
  *puVar4 = puVar10;
  puVar4[1] = puVar8;
  *puVar8 = puVar4;
  puVar10[1] = puVar4;
  lVar5 = DAT_1e5dd76ef18;
  uVar9 = DAT_1e5dd76ef30 & uVar9;
  puVar2 = *(undefined8 **)(DAT_1e5dd76ef18 + uVar9 * 0x10);
  if (puVar2 == DAT_1e5dd76ef08) {
    *(undefined8 **)(DAT_1e5dd76ef18 + uVar9 * 0x10) = puVar4;
  }
  else {
    if (puVar2 == puVar10) {
      *(undefined8 **)(DAT_1e5dd76ef18 + uVar9 * 0x10) = puVar4;
      goto LAB_1e5dcee62b7;
    }
    if (*(undefined8 **)(DAT_1e5dd76ef18 + 8 + uVar9 * 0x10) != puVar8) goto LAB_1e5dcee62b7;
  }
  *(undefined8 **)(lVar5 + 8 + uVar9 * 0x10) = puVar4;
LAB_1e5dcee62b7:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

