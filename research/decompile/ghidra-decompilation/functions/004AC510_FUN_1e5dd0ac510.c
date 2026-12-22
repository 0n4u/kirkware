/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ac510
 * RVA: 0x4AC510
 * Ghidra symbol: FUN_1e5dd0ac510
 * Signature: undefined FUN_1e5dd0ac510(void)
 */

void FUN_1e5dd0ac510(longlong *param_1,longlong param_2,undefined1 *param_3,ulonglong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  plVar1 = param_1 + 1;
  lVar7 = *param_1;
  lVar2 = *plVar1;
  if (param_4 == 0) {
    return;
  }
  if (param_4 <= (ulonglong)(param_1[2] - lVar2)) {
    uVar6 = lVar2 - param_2;
    if (param_4 < uVar6) {
      FUN_1e5dd16b4d0(lVar2,lVar2 - param_4,param_4,param_4,plVar1,lVar7,lVar2);
      *plVar1 = lVar2 + param_4;
      lVar7 = (lVar2 - param_4) - param_2;
      FUN_1e5dd16b4d0(lVar2 - lVar7,param_2,lVar7);
      param_2 = param_2 - (longlong)param_3;
      do {
        param_3[param_2] = *param_3;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    else {
      FUN_1e5dd16b4d0(param_2 + param_4,param_2,uVar6,param_4,plVar1,lVar7,lVar2);
      *plVar1 = uVar6 + param_2 + param_4;
      param_2 = param_2 - (longlong)param_3;
      do {
        param_3[param_2] = *param_3;
        param_3 = param_3 + 1;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    return;
  }
  lVar9 = lVar2 - lVar7;
  uVar6 = 0x7fffffffffffffff;
  if (0x7fffffffffffffffU - lVar9 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar10 = param_4 + lVar9;
  uVar5 = param_1[2] - lVar7;
  if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar5 = 0x8000000000000026;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar6 = uVar10;
    if (uVar10 <= uVar5) {
      uVar6 = uVar5;
    }
    if (uVar6 < 0x1000) {
      if (uVar6 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_1e5dd09bee4(uVar6);
      }
      goto LAB_1e5dd0ac62c;
    }
    uVar5 = uVar6 + 0x27;
    if (uVar5 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar3 = FUN_1e5dd09bee4(uVar5);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c1ff4();
  }
  uVar5 = lVar3 + 0x27U & 0xffffffffffffffe0;
  *(longlong *)(uVar5 - 8) = lVar3;
LAB_1e5dd0ac62c:
  lVar3 = uVar5 + (param_2 - lVar7);
  lVar8 = lVar3 - (longlong)param_3;
  uVar4 = param_4;
  do {
    param_3[lVar8] = *param_3;
    param_3 = param_3 + 1;
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  if ((param_4 != 1) || (uVar4 = uVar5, param_2 != lVar2)) {
    FUN_1e5dd16b4d0(uVar5,lVar7);
    lVar9 = lVar2 - param_2;
    uVar4 = lVar3 + param_4;
    lVar7 = param_2;
  }
  FUN_1e5dd16b4d0(uVar4,lVar7,lVar9);
  FUN_1e5dcc50e30(param_1,uVar5,uVar10,uVar6);
  return;
}

