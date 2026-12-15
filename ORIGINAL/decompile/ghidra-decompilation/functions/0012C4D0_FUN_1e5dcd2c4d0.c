/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2c4d0
 * RVA: 0x12C4D0
 * Ghidra symbol: FUN_1e5dcd2c4d0
 * Signature: undefined FUN_1e5dcd2c4d0(void)
 */

longlong * FUN_1e5dcd2c4d0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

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
  longlong local_48;
  longlong lStack_40;
  undefined8 *local_38;
  longlong *local_30;
  
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  uVar8 = 0xcbf29ce484222325;
  uVar4 = 0;
  if (param_3[2] != 0) {
    do {
      uVar8 = (uVar8 ^ *(byte *)((longlong)puVar7 + uVar4)) * 0x100000001b3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulonglong)param_3[2]);
  }
  FUN_1e5dcd2cc40(uVar4,&local_48,param_3,uVar8);
  if (lStack_40 != 0) {
    *param_2 = lStack_40;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (DAT_1e5dd76b4b0 == 0x1745d1745d1745d) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("unordered_map/set too long");
  }
  local_38 = &DAT_1e5dd76b4a8;
  local_30 = (longlong *)0x0;
  plVar2 = (longlong *)FUN_1e5dd09bee4(0xb0);
  local_30 = plVar2;
  FUN_1e5dcc0f400(plVar2 + 2,param_3);
  plVar2[6] = 0;
  plVar2[7] = 0;
  plVar2[8] = 0;
  plVar2[9] = 0xf;
  *(undefined1 *)(plVar2 + 6) = 0;
  plVar2[10] = 0;
  plVar2[0xb] = 0;
  plVar2[0xc] = 0;
  plVar2[0xd] = 0xf;
  *(undefined1 *)(plVar2 + 10) = 0;
  plVar2[0xe] = 0;
  plVar2[0xf] = 0;
  plVar2[0x10] = 0;
  plVar2[0x11] = 0xf;
  *(undefined1 *)(plVar2 + 0xe) = 0;
  plVar2[0x12] = 0;
  plVar2[0x13] = 0;
  plVar2[0x14] = 0;
  plVar2[0x15] = 0xf;
  *(undefined1 *)(plVar2 + 0x12) = 0;
  uVar4 = DAT_1e5dd76b4d8;
  if (DAT_1e5dd76b4a0 < (float)(DAT_1e5dd76b4b0 + 1) / (float)DAT_1e5dd76b4d8) {
    fVar10 = (float)FUN_1e5dd0d37f0((float)(DAT_1e5dd76b4b0 + 1) / DAT_1e5dd76b4a0);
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
    uVar11 = FUN_1e5dcd2d5b0(uVar6,uVar9);
    plVar3 = (longlong *)FUN_1e5dcd2cc40(uVar11,&local_38,plVar2 + 2,uVar8);
    local_48 = *plVar3;
  }
  plVar3 = *(longlong **)(local_48 + 8);
  DAT_1e5dd76b4b0 = DAT_1e5dd76b4b0 + 1;
  *plVar2 = local_48;
  plVar2[1] = (longlong)plVar3;
  *plVar3 = (longlong)plVar2;
  *(longlong **)(local_48 + 8) = plVar2;
  lVar1 = DAT_1e5dd76b4b8;
  uVar8 = DAT_1e5dd76b4d0 & uVar8;
  lVar5 = *(longlong *)(DAT_1e5dd76b4b8 + uVar8 * 0x10);
  if (lVar5 == DAT_1e5dd76b4a8) {
    *(longlong **)(DAT_1e5dd76b4b8 + uVar8 * 0x10) = plVar2;
  }
  else {
    if (lVar5 == local_48) {
      *(longlong **)(DAT_1e5dd76b4b8 + uVar8 * 0x10) = plVar2;
      goto LAB_1e5dcd2c759;
    }
    if (*(longlong **)(DAT_1e5dd76b4b8 + 8 + uVar8 * 0x10) != plVar3) goto LAB_1e5dcd2c759;
  }
  *(longlong **)(lVar1 + 8 + uVar8 * 0x10) = plVar2;
LAB_1e5dcd2c759:
  *param_2 = (longlong)plVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

