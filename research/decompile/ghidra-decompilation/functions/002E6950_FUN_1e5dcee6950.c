/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee6950
 * RVA: 0x2E6950
 * Ghidra symbol: FUN_1e5dcee6950
 * Signature: undefined FUN_1e5dcee6950(void)
 */

undefined8 *
FUN_1e5dcee6950(undefined8 param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  float fVar10;
  
  uVar7 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  uVar5 = uVar7 & DAT_1e5dd76b890;
  puVar6 = (undefined8 *)(uVar5 * 2);
  puVar2 = *(undefined8 **)(DAT_1e5dd76b878 + 8 + uVar5 * 0x10);
  puVar8 = DAT_1e5dd76b868;
  if (puVar2 != DAT_1e5dd76b868) {
    puVar6 = *(undefined8 **)(DAT_1e5dd76b878 + uVar5 * 0x10);
    lVar3 = puVar2[2];
    puVar8 = puVar2;
    while( true ) {
      if (*(longlong *)param_3 == lVar3) {
        *param_2 = puVar8;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar8 == puVar6) break;
      puVar8 = (undefined8 *)puVar8[1];
      lVar3 = puVar8[2];
    }
  }
  if (DAT_1e5dd76b870 == 0x199999999999999) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0xa0,puVar6,param_3,param_4,&DAT_1e5dd76b868,0);
  puVar2[2] = *(undefined8 *)param_3;
  *(undefined4 *)((longlong)puVar2 + 0x9c) = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0xf;
  *(undefined1 *)(puVar2 + 3) = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0xf;
  *(undefined1 *)(puVar2 + 7) = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0xf;
  *(undefined1 *)(puVar2 + 0xb) = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0xf;
  *(undefined1 *)(puVar2 + 0xf) = 0;
  *(undefined4 *)(puVar2 + 0x13) = 0xbf800000;
  uVar5 = DAT_1e5dd76b898;
  if (DAT_1e5dd76b860 < (float)(DAT_1e5dd76b870 + 1) / (float)DAT_1e5dd76b898) {
    fVar10 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76b870 + 1) / DAT_1e5dd76b860);
    lVar3 = 0;
    if ((9.223372e+18 <= fVar10) && (fVar10 = fVar10 - 9.223372e+18, fVar10 < 9.223372e+18)) {
      lVar3 = -0x8000000000000000;
    }
    uVar4 = 8;
    if (8 < (ulonglong)((longlong)fVar10 + lVar3)) {
      uVar4 = (longlong)fVar10 + lVar3;
    }
    uVar9 = uVar5;
    if ((uVar5 < uVar4) && ((0x1ff < uVar5 || (uVar9 = uVar5 * 8, uVar5 * 8 < uVar4)))) {
      uVar9 = uVar4;
    }
    FUN_1e5dcef10d0(uVar4,uVar9);
    puVar6 = *(undefined8 **)(DAT_1e5dd76b878 + 8 + (DAT_1e5dd76b890 & uVar7) * 0x10);
    puVar8 = DAT_1e5dd76b868;
    if (puVar6 != DAT_1e5dd76b868) {
      lVar3 = puVar6[2];
      puVar8 = puVar6;
      while (puVar2[2] != lVar3) {
        if (puVar8 == *(undefined8 **)(DAT_1e5dd76b878 + (DAT_1e5dd76b890 & uVar7) * 0x10))
        goto LAB_1e5dcee6c20;
        puVar8 = (undefined8 *)puVar8[1];
        lVar3 = puVar8[2];
      }
      puVar8 = (undefined8 *)*puVar8;
    }
  }
LAB_1e5dcee6c20:
  puVar6 = (undefined8 *)puVar8[1];
  DAT_1e5dd76b870 = DAT_1e5dd76b870 + 1;
  *puVar2 = puVar8;
  puVar2[1] = puVar6;
  *puVar6 = puVar2;
  puVar8[1] = puVar2;
  lVar3 = DAT_1e5dd76b878;
  uVar7 = DAT_1e5dd76b890 & uVar7;
  puVar1 = *(undefined8 **)(DAT_1e5dd76b878 + uVar7 * 0x10);
  if (puVar1 == DAT_1e5dd76b868) {
    *(undefined8 **)(DAT_1e5dd76b878 + uVar7 * 0x10) = puVar2;
  }
  else {
    if (puVar1 == puVar8) {
      *(undefined8 **)(DAT_1e5dd76b878 + uVar7 * 0x10) = puVar2;
      goto LAB_1e5dcee6c7f;
    }
    if (*(undefined8 **)(DAT_1e5dd76b878 + 8 + uVar7 * 0x10) != puVar6) goto LAB_1e5dcee6c7f;
  }
  *(undefined8 **)(lVar3 + 8 + uVar7 * 0x10) = puVar2;
LAB_1e5dcee6c7f:
  *param_2 = puVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

