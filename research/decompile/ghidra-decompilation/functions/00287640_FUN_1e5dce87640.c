/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce87640
 * RVA: 0x287640
 * Ghidra symbol: FUN_1e5dce87640
 * Signature: undefined FUN_1e5dce87640(void)
 */

undefined8 FUN_1e5dce87640(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong local_50 [5];
  
  puVar8 = (undefined8 *)*param_1;
  puVar1 = puVar8 + 2;
  if (0xf < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  if (*puVar1 < 0xf) {
LAB_1e5dce8779f:
    FUN_1e5dce871e0(*param_1,param_3);
LAB_1e5dce877aa:
    uVar5 = FUN_1e5dce871e0(*param_1,param_3);
    bVar2 = false;
  }
  else {
    uVar7 = *puVar1 - 0xf;
    uVar5 = param_3;
    if (uVar7 < param_3) {
      uVar5 = uVar7;
    }
    lVar9 = uVar5 + 0xf + (longlong)puVar8;
    lVar4 = thunk_FUN_1e5dd09e170(puVar8,lVar9,"<mostplayedgame");
    if (lVar4 == lVar9) goto LAB_1e5dce8779f;
    uVar5 = FUN_1e5dce871e0(*param_1,param_3);
    if ((lVar4 - (longlong)puVar8 == 0xffffffffffffffff) ||
       ((uVar5 != 0xffffffffffffffff && ((ulonglong)(lVar4 - (longlong)puVar8) <= uVar5))))
    goto LAB_1e5dce877aa;
    bVar3 = true;
    bVar2 = true;
    puVar8 = (undefined8 *)*param_1;
    puVar1 = puVar8 + 2;
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    if (0xf < *puVar1) {
      uVar7 = *puVar1 - 0x10;
      uVar5 = param_3;
      if (uVar7 < param_3) {
        uVar5 = uVar7;
      }
      lVar9 = uVar5 + 0x10 + (longlong)puVar8;
      lVar4 = thunk_FUN_1e5dd09e170(puVar8,lVar9,"<mostplayedgame>");
      if ((lVar4 != lVar9) && (uVar5 = lVar4 - (longlong)puVar8, uVar5 != 0xffffffffffffffff))
      goto LAB_1e5dce877d5;
    }
    puVar8 = (undefined8 *)*param_1;
    puVar1 = puVar8 + 2;
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    bVar2 = bVar3;
    if (*puVar1 < 0x10) {
      uVar5 = 0xffffffffffffffff;
    }
    else {
      uVar7 = *puVar1 - 0x10;
      uVar5 = param_3;
      if (uVar7 < param_3) {
        uVar5 = uVar7;
      }
      lVar9 = uVar5 + 0x10 + (longlong)puVar8;
      lVar4 = thunk_FUN_1e5dd09e170(puVar8,lVar9,"<mostplayedgame ");
      uVar5 = 0xffffffffffffffff;
      if (lVar4 != lVar9) {
        uVar5 = lVar4 - (longlong)puVar8;
      }
    }
  }
  if (uVar5 == 0xffffffffffffffff) {
    if (param_3 < 0xfa1) {
      uVar5 = 0;
    }
    else {
      uVar5 = param_3 - 4000;
    }
  }
LAB_1e5dce877d5:
  puVar8 = (undefined8 *)*param_1;
  uVar7 = puVar8[2];
  uVar6 = uVar7;
  if (param_3 + 4000 < uVar7) {
    uVar6 = param_3 + 4000;
  }
  uVar10 = uVar6;
  if (bVar2) {
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    if (((0x10 < uVar7) && (param_3 <= uVar7 - 0x11)) &&
       ((lVar4 = thunk_FUN_1e5dd09f340
                           ((longlong)puVar8 + param_3,uVar7 + (longlong)puVar8,"</mostplayedgame>")
        , lVar4 != uVar7 + (longlong)puVar8 &&
        (uVar10 = (lVar4 - (longlong)puVar8) + 0x11, lVar4 - (longlong)puVar8 == -1)))) {
      uVar10 = uVar6;
    }
  }
  else {
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    if ((((uVar7 < 7) || (uVar7 - 7 < param_3)) ||
        (lVar4 = thunk_FUN_1e5dd09f340
                           ((longlong)puVar8 + param_3,uVar7 + (longlong)puVar8,"</game>"),
        lVar4 == uVar7 + (longlong)puVar8)) || (lVar4 - (longlong)puVar8 == -1)) {
      puVar8 = (undefined8 *)*param_1;
      uVar7 = puVar8[2];
      if (0xf < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      if (((0x10 < uVar7) && (param_3 <= uVar7 - 0x11)) &&
         ((lVar4 = thunk_FUN_1e5dd09f340
                             ((longlong)puVar8 + param_3,uVar7 + (longlong)puVar8,
                              "</mostplayedgame>"), lVar4 != uVar7 + (longlong)puVar8 &&
          (lVar4 - (longlong)puVar8 != -1)))) {
        uVar10 = (lVar4 - (longlong)puVar8) + 0x11;
      }
    }
    else {
      uVar10 = (lVar4 - (longlong)puVar8) + 7;
    }
  }
  puVar8 = (undefined8 *)param_1[1];
  uVar7 = puVar8[2];
  uVar6 = uVar7;
  if (uVar10 < uVar7) {
    uVar6 = uVar10;
  }
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  if (uVar7 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  uVar10 = uVar6 - uVar5;
  if (uVar7 - uVar5 < uVar6 - uVar5) {
    uVar10 = uVar7 - uVar5;
  }
  if (0xf < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  if (uVar10 < 0x8000000000000000) {
    if (uVar10 < 0x10) {
      local_50[3] = 0xf;
      local_50[2] = uVar10;
      FUN_1e5dd16b4d0(local_50,(longlong)puVar8 + uVar5);
      *(undefined1 *)((longlong)local_50 + uVar10) = 0;
    }
    else {
      uVar6 = uVar10 | 0xf;
      uVar7 = 0x7fffffffffffffff;
      if ((uVar6 < 0x8000000000000000) && (uVar7 = uVar6, uVar6 < 0x16)) {
        uVar7 = 0x16;
      }
      lVar4 = FUN_1e5dcc108e0(uVar7 + 1);
      local_50[0] = lVar4;
      local_50[2] = uVar10;
      local_50[3] = uVar7;
      FUN_1e5dd16b4d0(lVar4,(longlong)puVar8 + uVar5);
      *(undefined1 *)(uVar10 + lVar4) = 0;
    }
    FUN_1e5dce86cf0(param_2,local_50);
    if (0xf < (ulonglong)local_50[3]) {
      if ((0xfff < local_50[3] + 1U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

