/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0e5d0
 * RVA: 0xE5D0
 * Ghidra symbol: FUN_1e5dcc0e5d0
 * Signature: undefined FUN_1e5dcc0e5d0(void)
 */

longlong * FUN_1e5dcc0e5d0(undefined8 param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 extraout_XMM0_Da;
  float fVar9;
  undefined4 uVar10;
  longlong local_38;
  longlong lStack_30;
  undefined8 *local_28;
  longlong *local_20;
  
  uVar3 = FUN_1e5dcc0f4e0(param_1,param_3);
  FUN_1e5dcc0f5b0(extraout_XMM0_Da,&local_38,param_3,uVar3);
  if (lStack_30 != 0) {
    *param_2 = lStack_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (DAT_1e5dd76bc30 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  local_28 = &DAT_1e5dd76bc28;
  local_20 = (longlong *)0x0;
  plVar4 = (longlong *)FUN_1e5dd09bee4(0x40);
  plVar4[2] = *param_3;
  plVar4[3] = 0;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[6] = 0;
  lVar6 = param_3[2];
  plVar4[3] = param_3[1];
  plVar4[4] = lVar6;
  lVar6 = param_3[4];
  plVar4[5] = param_3[3];
  plVar4[6] = lVar6;
  *(undefined1 *)(param_3 + 1) = 0;
  param_3[3] = 0;
  param_3[4] = 0xf;
  plVar4[7] = *param_4;
  uVar2 = DAT_1e5dd76bc58;
  if (DAT_1e5dd76bc20 < (float)(DAT_1e5dd76bc30 + 1) / (float)DAT_1e5dd76bc58) {
    local_20 = plVar4;
    fVar9 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76bc30 + 1) / DAT_1e5dd76bc20);
    lVar6 = 0;
    if ((9.223372e+18 <= fVar9) && (fVar9 = fVar9 - 9.223372e+18, fVar9 < 9.223372e+18)) {
      lVar6 = -0x8000000000000000;
    }
    uVar7 = 8;
    if (8 < (ulonglong)((longlong)fVar9 + lVar6)) {
      uVar7 = (longlong)fVar9 + lVar6;
    }
    uVar8 = uVar2;
    if ((uVar2 < uVar7) && ((0x1ff < uVar2 || (uVar8 = uVar2 * 8, uVar2 * 8 < uVar7)))) {
      uVar8 = uVar7;
    }
    uVar10 = FUN_1e5dcc113b0(uVar7,uVar8);
    plVar5 = (longlong *)FUN_1e5dcc0f5b0(uVar10,&local_28,plVar4 + 2,uVar3);
    local_38 = *plVar5;
  }
  plVar5 = *(longlong **)(local_38 + 8);
  DAT_1e5dd76bc30 = DAT_1e5dd76bc30 + 1;
  *plVar4 = local_38;
  plVar4[1] = (longlong)plVar5;
  *plVar5 = (longlong)plVar4;
  *(longlong **)(local_38 + 8) = plVar4;
  lVar1 = DAT_1e5dd76bc38;
  uVar3 = DAT_1e5dd76bc50 & uVar3;
  lVar6 = *(longlong *)(DAT_1e5dd76bc38 + uVar3 * 0x10);
  if (lVar6 == DAT_1e5dd76bc28) {
    *(longlong **)(DAT_1e5dd76bc38 + uVar3 * 0x10) = plVar4;
  }
  else {
    if (lVar6 == local_38) {
      *(longlong **)(DAT_1e5dd76bc38 + uVar3 * 0x10) = plVar4;
      goto LAB_1e5dcc0e7fb;
    }
    if (*(longlong **)(DAT_1e5dd76bc38 + 8 + uVar3 * 0x10) != plVar5) goto LAB_1e5dcc0e7fb;
  }
  *(longlong **)(lVar1 + 8 + uVar3 * 0x10) = plVar4;
LAB_1e5dcc0e7fb:
  *param_2 = (longlong)plVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

