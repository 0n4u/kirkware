/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce57250
 * RVA: 0x257250
 * Ghidra symbol: FUN_1e5dce57250
 * Signature: undefined FUN_1e5dce57250(void)
 */

longlong * FUN_1e5dce57250(undefined8 param_1,longlong *param_2,int *param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined4 extraout_XMM0_Da;
  uint local_res8;
  int local_res18;
  longlong local_res20;
  ulonglong local_58;
  
  uVar9 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_res18 = *param_3;
  uVar12 = (ulonglong)local_res18;
  local_res8 = FUN_1e5dce58740(0,param_3);
  uVar14 = (ulonglong)(int)local_res8;
  iVar2 = FUN_1e5dce58740(extraout_XMM0_Da,param_4);
  uVar11 = (ulonglong)*param_4;
  lVar5 = uVar12 * 0x18;
  if (uVar11 <= uVar12) goto LAB_1e5dce57394;
  uVar8 = uVar9;
  uVar10 = uVar12;
  uVar13 = uVar9;
  if (uVar11 - uVar12 < 2) {
LAB_1e5dce5736e:
    uVar9 = (*(longlong *)(DAT_1e5dd769e88 + 8 + uVar10 * 0x18) -
             *(longlong *)(DAT_1e5dd769e88 + uVar10 * 0x18) >> 2) * -0x5555555555555555;
  }
  else {
    plVar4 = (longlong *)(DAT_1e5dd769e88 + 0x20 + lVar5);
    lVar3 = ((uVar11 - uVar12) - 2 >> 1) + 1;
    uVar10 = uVar12 + lVar3 * 2;
    do {
      uVar8 = uVar8 + (plVar4[-3] - plVar4[-4] >> 2) * -0x5555555555555555;
      uVar13 = uVar13 + (*plVar4 - plVar4[-1] >> 2) * -0x5555555555555555;
      plVar4 = plVar4 + 6;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    if (uVar10 < uVar11) goto LAB_1e5dce5736e;
  }
  uVar9 = uVar9 + uVar13 + uVar8;
LAB_1e5dce57394:
  FUN_1e5dcc1e9f0(param_2,(uVar9 >> 3) + uVar9);
  uVar9 = uVar14;
  local_res20 = lVar5;
  local_58 = uVar12;
  do {
    while( true ) {
      if ((((longlong)iVar2 <= (longlong)uVar14) && ((longlong)uVar11 <= (longlong)uVar12)) ||
         ((int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555 <= local_res18)) {
        return param_2;
      }
      uVar10 = param_2[2];
      uVar8 = param_2[3];
      if ((int)uVar9 <
          (int)(*(longlong *)(lVar5 + 8 + DAT_1e5dd769e88) - *(longlong *)(lVar5 + DAT_1e5dd769e88)
               >> 2) * -0x55555555) break;
      local_res8 = 0;
      uVar14 = 0;
      local_res18 = local_res18 + 1;
      uVar12 = uVar12 + 1;
      lVar5 = lVar5 + 0x18;
      local_res20 = lVar5;
      local_58 = uVar12;
      if (uVar10 < uVar8) {
        param_2[2] = uVar10 + 1;
        plVar4 = param_2;
        if (0xf < uVar8) {
          plVar4 = (longlong *)*param_2;
        }
        *(undefined2 *)((longlong)plVar4 + uVar10) = 10;
        uVar9 = 0;
      }
      else {
        if (uVar10 == 0x7fffffffffffffff) {
LAB_1e5dce576a4:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar9 = uVar10 + 1 | 0xf;
        if (uVar9 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar8 >> 1) < uVar8) {
            uVar9 = 0x7fffffffffffffff;
          }
          else {
            uVar13 = uVar8 + (uVar8 >> 1);
            if (uVar9 < uVar13) {
              uVar9 = uVar13;
            }
          }
        }
        else {
          uVar9 = 0x7fffffffffffffff;
        }
        lVar3 = FUN_1e5dcc108e0(uVar9 + 1);
        param_2[2] = uVar10 + 1;
        param_2[3] = uVar9;
        if (uVar8 < 0x10) {
          FUN_1e5dd16b4d0(lVar3,param_2);
          *(undefined2 *)(uVar10 + lVar3) = 10;
          *param_2 = lVar3;
          uVar14 = 0;
          uVar9 = uVar14;
        }
        else {
          lVar6 = *param_2;
          FUN_1e5dd16b4d0(lVar3,lVar6);
          *(undefined2 *)(uVar10 + lVar3) = 10;
          lVar7 = lVar6;
          if ((0xfff < uVar8 + 1) &&
             (lVar7 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar7) - 8U)) goto LAB_1e5dce576aa;
          thunk_FUN_1e5dcd2e250(lVar7);
          *param_2 = lVar3;
          uVar9 = uVar14;
        }
      }
    }
    uVar1 = *(undefined1 *)(*(longlong *)(lVar5 + DAT_1e5dd769e88) + uVar14 * 0xc);
    if (uVar10 < uVar8) {
      param_2[2] = uVar10 + 1;
      plVar4 = param_2;
      if (0xf < uVar8) {
        plVar4 = (longlong *)*param_2;
      }
      *(undefined1 *)((longlong)plVar4 + uVar10) = uVar1;
      *(undefined1 *)((longlong)plVar4 + uVar10 + 1) = 0;
    }
    else {
      if (uVar10 == 0x7fffffffffffffff) goto LAB_1e5dce576a4;
      uVar12 = uVar10 + 1 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar8 >> 1) < uVar8) {
          uVar12 = 0x7fffffffffffffff;
        }
        else {
          uVar9 = uVar8 + (uVar8 >> 1);
          if (uVar12 < uVar9) {
            uVar12 = uVar9;
          }
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      lVar5 = FUN_1e5dcc108e0(uVar12 + 1);
      param_2[2] = uVar10 + 1;
      param_2[3] = uVar12;
      if (uVar8 < 0x10) {
        FUN_1e5dd16b4d0(lVar5,param_2);
        *(undefined1 *)(uVar10 + lVar5) = uVar1;
        *(undefined1 *)(uVar10 + 1 + lVar5) = 0;
      }
      else {
        lVar3 = *param_2;
        FUN_1e5dd16b4d0(lVar5,lVar3);
        *(undefined1 *)(uVar10 + lVar5) = uVar1;
        *(undefined1 *)(uVar10 + 1 + lVar5) = 0;
        lVar6 = lVar3;
        if ((0xfff < uVar8 + 1) && (lVar6 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar6) - 8U))
        {
LAB_1e5dce576aa:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar6);
      }
      *param_2 = lVar5;
      lVar5 = local_res20;
      uVar12 = local_58;
    }
    local_res8 = local_res8 + 1;
    uVar14 = uVar14 + 1;
    uVar9 = (ulonglong)local_res8;
  } while( true );
}

