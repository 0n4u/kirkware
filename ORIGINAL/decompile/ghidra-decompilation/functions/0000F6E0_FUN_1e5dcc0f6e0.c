/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f6e0
 * RVA: 0xF6E0
 * Ghidra symbol: FUN_1e5dcc0f6e0
 * Signature: undefined FUN_1e5dcc0f6e0(void)
 */

longlong * FUN_1e5dcc0f6e0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float fVar10;
  undefined4 uVar11;
  longlong local_28;
  longlong lStack_20;
  undefined8 *local_18;
  longlong *local_10;
  
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  uVar8 = 0xcbf29ce484222325;
  uVar4 = 0;
  if (param_3[2] != 0) {
    do {
      uVar8 = (uVar8 ^ *(byte *)(uVar4 + (longlong)puVar7)) * 0x100000001b3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcc10e80(uVar4,&local_28,param_3,uVar8);
  if (lStack_20 != 0) {
    *param_2 = lStack_20;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (DAT_1e5dd3ce910 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  local_18 = &DAT_1e5dd3ce908;
  local_10 = (longlong *)0x0;
  plVar2 = (longlong *)FUN_1e5dd09bee4(0x38);
  local_10 = plVar2;
  FUN_1e5dcc0f400(plVar2 + 2,param_3);
  *(undefined4 *)(plVar2 + 6) = 0;
  uVar4 = DAT_1e5dd3ce938;
  if (DAT_1e5dd3ce900 < (float)(DAT_1e5dd3ce910 + 1) / (float)DAT_1e5dd3ce938) {
    fVar10 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd3ce910 + 1) / DAT_1e5dd3ce900);
    lVar5 = 0;
    if ((9.223372e+18 <= fVar10) && (fVar10 = fVar10 - 9.223372e+18, fVar10 < 9.223372e+18)) {
      lVar5 = -0x8000000000000000;
    }
    uVar6 = 8;
    if (8 < (ulonglong)((longlong)fVar10 + lVar5)) {
      uVar6 = (longlong)fVar10 + lVar5;
    }
    uVar9 = uVar4;
    if ((uVar4 < uVar6) && ((0x1ff < uVar4 || (uVar9 = uVar4 * 8, uVar4 * 8 < uVar6)))) {
      uVar9 = uVar6;
    }
    uVar11 = FUN_1e5dcc118d0(uVar6,uVar9);
    plVar3 = (longlong *)FUN_1e5dcc10e80(uVar11,&local_18,plVar2 + 2,uVar8);
    local_28 = *plVar3;
  }
  plVar3 = *(longlong **)(local_28 + 8);
  DAT_1e5dd3ce910 = DAT_1e5dd3ce910 + 1;
  *plVar2 = local_28;
  plVar2[1] = (longlong)plVar3;
  *plVar3 = (longlong)plVar2;
  *(longlong **)(local_28 + 8) = plVar2;
  lVar1 = DAT_1e5dd3ce918;
  uVar8 = DAT_1e5dd3ce930 & uVar8;
  lVar5 = *(longlong *)(DAT_1e5dd3ce918 + uVar8 * 0x10);
  if (lVar5 == DAT_1e5dd3ce908) {
    *(longlong **)(DAT_1e5dd3ce918 + uVar8 * 0x10) = plVar2;
  }
  else {
    if (lVar5 == local_28) {
      *(longlong **)(DAT_1e5dd3ce918 + uVar8 * 0x10) = plVar2;
      goto LAB_1e5dcc0f91a;
    }
    if (*(longlong **)(DAT_1e5dd3ce918 + 8 + uVar8 * 0x10) != plVar3) goto LAB_1e5dcc0f91a;
  }
  *(longlong **)(lVar1 + 8 + uVar8 * 0x10) = plVar2;
LAB_1e5dcc0f91a:
  *param_2 = (longlong)plVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

