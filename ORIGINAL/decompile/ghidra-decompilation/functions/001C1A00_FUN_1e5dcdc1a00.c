/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc1a00
 * RVA: 0x1C1A00
 * Ghidra symbol: FUN_1e5dcdc1a00
 * Signature: undefined FUN_1e5dcdc1a00(void)
 */

undefined8 *
FUN_1e5dcdc1a00(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  float fVar11;
  
  uVar9 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
            0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
          0x100000001b3;
  uVar7 = uVar9 & DAT_1e5dd76b2b0;
  puVar3 = (undefined8 *)(uVar7 * 2);
  puVar2 = *(undefined8 **)(DAT_1e5dd76b298 + 8 + uVar7 * 0x10);
  puVar10 = DAT_1e5dd76b288;
  if (puVar2 != DAT_1e5dd76b288) {
    puVar3 = *(undefined8 **)(DAT_1e5dd76b298 + uVar7 * 0x10);
    iVar1 = *(int *)(puVar2 + 2);
    puVar10 = puVar2;
    while( true ) {
      if (*(int *)param_3 == iVar1) {
        *param_2 = puVar10;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar10 == puVar3) break;
      puVar10 = (undefined8 *)puVar10[1];
      iVar1 = *(int *)(puVar10 + 2);
    }
  }
  if (DAT_1e5dd76b290 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x40,puVar3,param_3,param_4,&DAT_1e5dd76b288,0);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)param_3;
  puVar2 = puVar3 + 3;
  *puVar2 = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x10);
  puVar4[1] = 0;
  *puVar2 = puVar4;
  *puVar4 = puVar2;
  uVar7 = DAT_1e5dd76b2b8;
  if (DAT_1e5dd76b280 < (float)(DAT_1e5dd76b290 + 1) / (float)DAT_1e5dd76b2b8) {
    fVar11 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76b290 + 1) / DAT_1e5dd76b280);
    lVar5 = 0;
    if ((9.223372e+18 <= fVar11) && (fVar11 = fVar11 - 9.223372e+18, fVar11 < 9.223372e+18)) {
      lVar5 = -0x8000000000000000;
    }
    uVar6 = 8;
    if (8 < (ulonglong)((longlong)fVar11 + lVar5)) {
      uVar6 = (longlong)fVar11 + lVar5;
    }
    uVar8 = uVar7;
    if ((uVar7 < uVar6) && ((0x1ff < uVar7 || (uVar8 = uVar7 * 8, uVar7 * 8 < uVar6)))) {
      uVar8 = uVar6;
    }
    FUN_1e5dcdc1d40(uVar6,uVar8);
    puVar2 = *(undefined8 **)(DAT_1e5dd76b298 + 8 + (DAT_1e5dd76b2b0 & uVar9) * 0x10);
    puVar10 = DAT_1e5dd76b288;
    if (puVar2 != DAT_1e5dd76b288) {
      iVar1 = *(int *)(puVar2 + 2);
      puVar10 = puVar2;
      while (*(int *)(puVar3 + 2) != iVar1) {
        if (puVar10 == *(undefined8 **)(DAT_1e5dd76b298 + (DAT_1e5dd76b2b0 & uVar9) * 0x10))
        goto LAB_1e5dcdc1c5d;
        puVar10 = (undefined8 *)puVar10[1];
        iVar1 = *(int *)(puVar10 + 2);
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_1e5dcdc1c5d:
  puVar2 = (undefined8 *)puVar10[1];
  DAT_1e5dd76b290 = DAT_1e5dd76b290 + 1;
  *puVar3 = puVar10;
  puVar3[1] = puVar2;
  *puVar2 = puVar3;
  puVar10[1] = puVar3;
  lVar5 = DAT_1e5dd76b298;
  uVar9 = DAT_1e5dd76b2b0 & uVar9;
  puVar4 = *(undefined8 **)(DAT_1e5dd76b298 + uVar9 * 0x10);
  if (puVar4 == DAT_1e5dd76b288) {
    *(undefined8 **)(DAT_1e5dd76b298 + uVar9 * 0x10) = puVar3;
  }
  else {
    if (puVar4 == puVar10) {
      *(undefined8 **)(DAT_1e5dd76b298 + uVar9 * 0x10) = puVar3;
      goto LAB_1e5dcdc1cbc;
    }
    if (*(undefined8 **)(DAT_1e5dd76b298 + 8 + uVar9 * 0x10) != puVar2) goto LAB_1e5dcdc1cbc;
  }
  *(undefined8 **)(lVar5 + 8 + uVar9 * 0x10) = puVar3;
LAB_1e5dcdc1cbc:
  *param_2 = puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

