/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee57d0
 * RVA: 0x2E57D0
 * Ghidra symbol: FUN_1e5dcee57d0
 * Signature: undefined FUN_1e5dcee57d0(void)
 */

undefined8 * FUN_1e5dcee57d0(float *param_1,undefined8 *param_2,undefined8 param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  char cVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  float fVar12;
  
  uVar6 = FUN_1e5dcee7860(param_1,param_3);
  puVar7 = *(undefined8 **)
            (*(longlong *)(param_1 + 6) + 8 + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
  pfVar1 = param_1 + 2;
  puVar11 = *(undefined8 **)pfVar1;
  if (puVar7 != puVar11) {
    puVar2 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + (uVar6 & *(ulonglong *)(param_1 + 0xc)) * 0x10);
    cVar5 = FUN_1e5dcd8a500(param_3,puVar7 + 2);
    puVar11 = puVar7;
    while( true ) {
      if (cVar5 != '\0') {
        *param_2 = puVar11;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar11 == puVar2) break;
      puVar11 = (undefined8 *)puVar11[1];
      cVar5 = FUN_1e5dcd8a500(param_3,puVar11 + 2);
    }
  }
  if (*(longlong *)(param_1 + 4) == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar7 = (undefined8 *)FUN_1e5dd09bee4(0x28);
  FUN_1e5dcc793d0(puVar7 + 2,param_3);
  uVar3 = *(ulonglong *)(param_1 + 0xe);
  if (*param_1 < (float)(*(longlong *)(param_1 + 4) + 1) / (float)uVar3) {
    fVar12 = (float)FUN_1e5dd0d37f0((float)(*(longlong *)(param_1 + 4) + 1) / *param_1);
    lVar8 = 0;
    if ((9.223372e+18 <= fVar12) && (fVar12 = fVar12 - 9.223372e+18, fVar12 < 9.223372e+18)) {
      lVar8 = -0x8000000000000000;
    }
    uVar9 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar8)) {
      uVar9 = (longlong)fVar12 + lVar8;
    }
    uVar10 = uVar3;
    if ((uVar3 < uVar9) && ((0x1ff < uVar3 || (uVar10 = uVar3 * 8, uVar3 * 8 < uVar9)))) {
      uVar10 = uVar9;
    }
    FUN_1e5dcef0920(param_1,uVar10);
    puVar2 = *(undefined8 **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar6) * 0x10);
    puVar11 = *(undefined8 **)pfVar1;
    if (puVar2 != puVar11) {
      puVar4 = *(undefined8 **)
                (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar6) * 0x10);
      cVar5 = FUN_1e5dcd8a500(puVar7 + 2,puVar2 + 2);
      puVar11 = puVar2;
      while (cVar5 == '\0') {
        if (puVar11 == puVar4) goto LAB_1e5dcee59f1;
        puVar11 = (undefined8 *)puVar11[1];
        cVar5 = FUN_1e5dcd8a500(puVar7 + 2,puVar11 + 2);
      }
      puVar11 = (undefined8 *)*puVar11;
    }
  }
LAB_1e5dcee59f1:
  puVar2 = (undefined8 *)puVar11[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar7 = puVar11;
  puVar7[1] = puVar2;
  *puVar2 = puVar7;
  puVar11[1] = puVar7;
  uVar6 = *(ulonglong *)(param_1 + 0xc) & uVar6;
  lVar8 = *(longlong *)(param_1 + 6);
  puVar4 = *(undefined8 **)(lVar8 + uVar6 * 0x10);
  if (puVar4 == *(undefined8 **)pfVar1) {
    *(undefined8 **)(lVar8 + uVar6 * 0x10) = puVar7;
  }
  else {
    if (puVar4 == puVar11) {
      *(undefined8 **)(lVar8 + uVar6 * 0x10) = puVar7;
      goto LAB_1e5dcee5a3c;
    }
    if (*(undefined8 **)(lVar8 + 8 + uVar6 * 0x10) != puVar2) goto LAB_1e5dcee5a3c;
  }
  *(undefined8 **)(lVar8 + 8 + uVar6 * 0x10) = puVar7;
LAB_1e5dcee5a3c:
  *param_2 = puVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

