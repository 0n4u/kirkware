/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee62e0
 * RVA: 0x2E62E0
 * Ghidra symbol: FUN_1e5dcee62e0
 * Signature: undefined FUN_1e5dcee62e0(void)
 */

undefined8 *
FUN_1e5dcee62e0(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  float fVar11;
  
  uVar8 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
            0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
          0x100000001b3;
  uVar6 = DAT_1e5dd76f040 & uVar8;
  puVar7 = (undefined8 *)(uVar6 * 2);
  puVar3 = *(undefined8 **)(DAT_1e5dd76f028 + 8 + uVar6 * 0x10);
  puVar9 = DAT_1e5dd76f018;
  if (puVar3 != DAT_1e5dd76f018) {
    puVar7 = *(undefined8 **)(DAT_1e5dd76f028 + uVar6 * 0x10);
    iVar1 = *(int *)(puVar3 + 2);
    puVar9 = puVar3;
    while( true ) {
      if (*(int *)param_3 == iVar1) {
        *param_2 = puVar9;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar9 == puVar7) break;
      puVar9 = (undefined8 *)puVar9[1];
      iVar1 = *(int *)(puVar9 + 2);
    }
  }
  if (DAT_1e5dd76f020 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x20,puVar7,param_3,param_4,&DAT_1e5dd76f018,0);
  puVar3[2] = *(undefined8 *)param_3;
  *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_3 + 8);
  uVar6 = DAT_1e5dd76f048;
  if (DAT_1e5dd76f010 < (float)(DAT_1e5dd76f020 + 1) / (float)DAT_1e5dd76f048) {
    fVar11 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76f020 + 1) / DAT_1e5dd76f010);
    lVar4 = 0;
    if ((9.223372e+18 <= fVar11) && (fVar11 = fVar11 - 9.223372e+18, fVar11 < 9.223372e+18)) {
      lVar4 = -0x8000000000000000;
    }
    uVar5 = 8;
    if (8 < (ulonglong)((longlong)fVar11 + lVar4)) {
      uVar5 = (longlong)fVar11 + lVar4;
    }
    uVar10 = uVar6;
    if ((uVar6 < uVar5) && ((0x1ff < uVar6 || (uVar10 = uVar6 * 8, uVar6 * 8 < uVar5)))) {
      uVar10 = uVar5;
    }
    FUN_1e5dcef0ca0(uVar5,uVar10);
    puVar7 = *(undefined8 **)(DAT_1e5dd76f028 + 8 + (DAT_1e5dd76f040 & uVar8) * 0x10);
    puVar9 = DAT_1e5dd76f018;
    if (puVar7 != DAT_1e5dd76f018) {
      iVar1 = *(int *)(puVar7 + 2);
      puVar9 = puVar7;
      while (*(int *)(puVar3 + 2) != iVar1) {
        if (puVar9 == *(undefined8 **)(DAT_1e5dd76f028 + (DAT_1e5dd76f040 & uVar8) * 0x10))
        goto LAB_1e5dcee6528;
        puVar9 = (undefined8 *)puVar9[1];
        iVar1 = *(int *)(puVar9 + 2);
      }
      puVar9 = (undefined8 *)*puVar9;
    }
  }
LAB_1e5dcee6528:
  puVar7 = (undefined8 *)puVar9[1];
  DAT_1e5dd76f020 = DAT_1e5dd76f020 + 1;
  *puVar3 = puVar9;
  puVar3[1] = puVar7;
  *puVar7 = puVar3;
  puVar9[1] = puVar3;
  lVar4 = DAT_1e5dd76f028;
  uVar8 = DAT_1e5dd76f040 & uVar8;
  puVar2 = *(undefined8 **)(DAT_1e5dd76f028 + uVar8 * 0x10);
  if (puVar2 == DAT_1e5dd76f018) {
    *(undefined8 **)(DAT_1e5dd76f028 + uVar8 * 0x10) = puVar3;
  }
  else {
    if (puVar2 == puVar9) {
      *(undefined8 **)(DAT_1e5dd76f028 + uVar8 * 0x10) = puVar3;
      goto LAB_1e5dcee6587;
    }
    if (*(undefined8 **)(DAT_1e5dd76f028 + 8 + uVar8 * 0x10) != puVar7) goto LAB_1e5dcee6587;
  }
  *(undefined8 **)(lVar4 + 8 + uVar8 * 0x10) = puVar3;
LAB_1e5dcee6587:
  *param_2 = puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

