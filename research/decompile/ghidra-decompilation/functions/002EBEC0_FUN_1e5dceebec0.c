/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceebec0
 * RVA: 0x2EBEC0
 * Ghidra symbol: FUN_1e5dceebec0
 * Signature: undefined FUN_1e5dceebec0(void)
 */

undefined8 *
FUN_1e5dceebec0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  float fVar14;
  undefined8 *puVar15;
  
  uVar11 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
             0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
           0x100000001b3;
  uVar9 = uVar11 & DAT_1e5dd76eef0;
  puVar10 = (undefined8 *)(uVar9 * 2);
  puVar6 = *(undefined8 **)(DAT_1e5dd76eed8 + 8 + uVar9 * 0x10);
  puVar12 = DAT_1e5dd76eec8;
  if (puVar6 != DAT_1e5dd76eec8) {
    puVar10 = *(undefined8 **)(DAT_1e5dd76eed8 + uVar9 * 0x10);
    iVar1 = *(int *)(puVar6 + 2);
    puVar12 = puVar6;
    while( true ) {
      if (*(int *)param_3 == iVar1) {
        *param_2 = puVar12;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar12 == puVar10) break;
      puVar12 = (undefined8 *)puVar12[1];
      iVar1 = *(int *)(puVar12 + 2);
    }
  }
  if (DAT_1e5dd76eed0 == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar15 = &DAT_1e5dd76eec8;
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x50,puVar10,param_3,param_4,&DAT_1e5dd76eec8,0);
  *(undefined4 *)(puVar6 + 2) = *(undefined4 *)param_3;
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  param_3[0x18] = 0;
  param_3[0x19] = 0;
  param_3[0x1a] = 0;
  param_3[0x1b] = 0;
  param_3[0x1c] = 0;
  param_3[0x1d] = 0;
  param_3[0x1e] = 0;
  param_3[0x1f] = 0;
  uVar3 = *(undefined8 *)(param_3 + 0x10);
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  uVar4 = *(undefined8 *)(param_3 + 8);
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  puVar6[3] = uVar4;
  puVar6[4] = uVar3;
  puVar6[5] = uVar2;
  uVar3 = *(undefined8 *)(param_3 + 0x30);
  param_3[0x30] = 0;
  param_3[0x31] = 0;
  param_3[0x32] = 0;
  param_3[0x33] = 0;
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x36] = 0;
  param_3[0x37] = 0;
  uVar4 = *(undefined8 *)(param_3 + 0x28);
  param_3[0x28] = 0;
  param_3[0x29] = 0;
  param_3[0x2a] = 0;
  param_3[0x2b] = 0;
  param_3[0x2c] = 0;
  param_3[0x2d] = 0;
  param_3[0x2e] = 0;
  param_3[0x2f] = 0;
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  param_3[0x20] = 0;
  param_3[0x21] = 0;
  param_3[0x22] = 0;
  param_3[0x23] = 0;
  param_3[0x24] = 0;
  param_3[0x25] = 0;
  param_3[0x26] = 0;
  param_3[0x27] = 0;
  puVar6[6] = uVar5;
  puVar6[7] = uVar4;
  puVar6[8] = uVar3;
  *(byte *)(puVar6 + 9) = param_3[0x38];
  uVar9 = DAT_1e5dd76eef8;
  if (DAT_1e5dd76eec0 < (float)(DAT_1e5dd76eed0 + 1) / (float)DAT_1e5dd76eef8) {
    fVar14 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76eed0 + 1) / DAT_1e5dd76eec0,DAT_1e5dd76eed0,
                                    uVar2,DAT_1e5dd76eec0,puVar15,puVar6);
    lVar7 = 0;
    if ((9.223372e+18 <= fVar14) && (fVar14 = fVar14 - 9.223372e+18, fVar14 < 9.223372e+18)) {
      lVar7 = -0x8000000000000000;
    }
    uVar8 = 8;
    if (8 < (ulonglong)((longlong)fVar14 + lVar7)) {
      uVar8 = (longlong)fVar14 + lVar7;
    }
    uVar13 = uVar9;
    if ((uVar9 < uVar8) && ((0x1ff < uVar9 || (uVar13 = uVar9 * 8, uVar9 * 8 < uVar8)))) {
      uVar13 = uVar8;
    }
    FUN_1e5dcef1910(uVar8,uVar13);
    puVar10 = *(undefined8 **)(DAT_1e5dd76eed8 + 8 + (DAT_1e5dd76eef0 & uVar11) * 0x10);
    puVar12 = DAT_1e5dd76eec8;
    if (puVar10 != DAT_1e5dd76eec8) {
      iVar1 = *(int *)(puVar10 + 2);
      puVar12 = puVar10;
      while (*(int *)(puVar6 + 2) != iVar1) {
        if (puVar12 == *(undefined8 **)(DAT_1e5dd76eed8 + (DAT_1e5dd76eef0 & uVar11) * 0x10))
        goto LAB_1e5dceec148;
        puVar12 = (undefined8 *)puVar12[1];
        iVar1 = *(int *)(puVar12 + 2);
      }
      puVar12 = (undefined8 *)*puVar12;
    }
  }
LAB_1e5dceec148:
  puVar10 = (undefined8 *)puVar12[1];
  DAT_1e5dd76eed0 = DAT_1e5dd76eed0 + 1;
  *puVar6 = puVar12;
  puVar6[1] = puVar10;
  *puVar10 = puVar6;
  puVar12[1] = puVar6;
  lVar7 = DAT_1e5dd76eed8;
  uVar11 = DAT_1e5dd76eef0 & uVar11;
  puVar15 = *(undefined8 **)(DAT_1e5dd76eed8 + uVar11 * 0x10);
  if (puVar15 == DAT_1e5dd76eec8) {
    *(undefined8 **)(DAT_1e5dd76eed8 + uVar11 * 0x10) = puVar6;
  }
  else {
    if (puVar15 == puVar12) {
      *(undefined8 **)(DAT_1e5dd76eed8 + uVar11 * 0x10) = puVar6;
      goto LAB_1e5dceec1a7;
    }
    if (*(undefined8 **)(DAT_1e5dd76eed8 + 8 + uVar11 * 0x10) != puVar10) goto LAB_1e5dceec1a7;
  }
  *(undefined8 **)(lVar7 + 8 + uVar11 * 0x10) = puVar6;
LAB_1e5dceec1a7:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

