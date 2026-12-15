/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc621c0
 * RVA: 0x621C0
 * Ghidra symbol: FUN_1e5dcc621c0
 * Signature: undefined FUN_1e5dcc621c0(void)
 */

undefined8 * FUN_1e5dcc621c0(float *param_1,undefined8 *param_2,byte *param_3,undefined4 param_4)

{
  float *pfVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  float fVar12;
  
  uVar6 = (((((((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1])
                * 0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
              0x100000001b3 ^ (ulonglong)param_3[4]) * 0x100000001b3 ^ (ulonglong)param_3[5]) *
            0x100000001b3 ^ (ulonglong)param_3[6]) * 0x100000001b3 ^ (ulonglong)param_3[7]) *
          0x100000001b3;
  plVar9 = *(longlong **)(param_1 + 6);
  plVar2 = (longlong *)plVar9[(uVar6 & *(ulonglong *)(param_1 + 0xc)) * 2 + 1];
  pfVar1 = param_1 + 2;
  plVar10 = *(longlong **)pfVar1;
  if (plVar2 != plVar10) {
    plVar9 = (longlong *)plVar9[(uVar6 & *(ulonglong *)(param_1 + 0xc)) * 2];
    lVar7 = plVar2[2];
    while (*(longlong *)param_3 != lVar7) {
      plVar10 = plVar2;
      if (plVar2 == plVar9) goto LAB_1e5dcc622bb;
      plVar2 = (longlong *)plVar2[1];
      lVar7 = plVar2[2];
    }
    plVar10 = (longlong *)*plVar2;
    if (plVar2 != (longlong *)0x0) {
      *param_2 = plVar2;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
  }
LAB_1e5dcc622bb:
  if (*(longlong *)(param_1 + 4) == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x58,plVar9,pfVar1,param_4,pfVar1,0);
  puVar5[2] = *(undefined8 *)param_3;
  FUN_1e5dcc0efc0(puVar5 + 3);
  uVar3 = *(ulonglong *)(param_1 + 0xe);
  fVar12 = (float)(*(longlong *)(param_1 + 4) + 1);
  if (*param_1 < fVar12 / (float)uVar3) {
    fVar12 = (float)FUN_1e5dd0d37f0(fVar12 / *param_1);
    lVar7 = 0;
    if ((9.223372e+18 <= fVar12) && (fVar12 = fVar12 - 9.223372e+18, fVar12 < 9.223372e+18)) {
      lVar7 = -0x8000000000000000;
    }
    uVar8 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar7)) {
      uVar8 = (longlong)fVar12 + lVar7;
    }
    uVar11 = uVar3;
    if ((uVar3 < uVar8) && ((0x1ff < uVar3 || (uVar11 = uVar3 * 8, uVar3 * 8 < uVar8)))) {
      uVar11 = uVar8;
    }
    FUN_1e5dcc639e0(param_1,uVar11);
    plVar2 = *(longlong **)
              (*(longlong *)(param_1 + 6) + 8 + (*(ulonglong *)(param_1 + 0xc) & uVar6) * 0x10);
    plVar10 = *(longlong **)(param_1 + 2);
    if (plVar2 != plVar10) {
      lVar7 = plVar2[2];
      plVar10 = plVar2;
      while (puVar5[2] != lVar7) {
        if (plVar10 ==
            *(longlong **)
             (*(longlong *)(param_1 + 6) + (*(ulonglong *)(param_1 + 0xc) & uVar6) * 0x10))
        goto LAB_1e5dcc62446;
        plVar10 = (longlong *)plVar10[1];
        lVar7 = plVar10[2];
      }
      plVar10 = (longlong *)*plVar10;
    }
  }
LAB_1e5dcc62446:
  puVar4 = (undefined8 *)plVar10[1];
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + 1;
  *puVar5 = plVar10;
  puVar5[1] = puVar4;
  *puVar4 = puVar5;
  plVar10[1] = (longlong)puVar5;
  uVar6 = *(ulonglong *)(param_1 + 0xc) & uVar6;
  lVar7 = *(longlong *)(param_1 + 6);
  plVar2 = *(longlong **)(lVar7 + uVar6 * 0x10);
  if (plVar2 == *(longlong **)(param_1 + 2)) {
    *(undefined8 **)(lVar7 + uVar6 * 0x10) = puVar5;
  }
  else {
    if (plVar2 == plVar10) {
      *(undefined8 **)(lVar7 + uVar6 * 0x10) = puVar5;
      goto LAB_1e5dcc62490;
    }
    if (*(undefined8 **)(lVar7 + 8 + uVar6 * 0x10) != puVar4) goto LAB_1e5dcc62490;
  }
  *(undefined8 **)(lVar7 + 8 + uVar6 * 0x10) = puVar5;
LAB_1e5dcc62490:
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

