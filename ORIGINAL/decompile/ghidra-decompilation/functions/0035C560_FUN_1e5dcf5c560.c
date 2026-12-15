/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5c560
 * RVA: 0x35C560
 * Ghidra symbol: FUN_1e5dcf5c560
 * Signature: undefined FUN_1e5dcf5c560(void)
 */

longlong FUN_1e5dcf5c560(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  lVar1 = *param_1;
  lVar2 = param_1[1] - lVar1 >> 6;
  uVar6 = 0x3ffffffffffffff;
  if (lVar2 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar8 = lVar2 + 1;
  uVar4 = param_1[2] - lVar1 >> 6;
  if (0x3ffffffffffffff - (uVar4 >> 1) < uVar4) {
    uVar3 = 0xffffffffffffffe7;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar6 = uVar8;
    if (uVar8 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x3ffffffffffffff < uVar6) {
LAB_1e5dcf5c707:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    uVar4 = uVar6 * 0x40;
    if (uVar4 < 0x1000) {
      if (uVar4 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_1e5dd09bee4();
      }
      goto LAB_1e5dcf5c667;
    }
    uVar3 = uVar4 + 0x27;
    if (uVar3 <= uVar4) goto LAB_1e5dcf5c707;
  }
  lVar2 = FUN_1e5dd09bee4(uVar3);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c1ff4();
  }
  uVar4 = lVar2 + 0x27U & 0xffffffffffffffe0;
  *(longlong *)(uVar4 - 8) = lVar2;
LAB_1e5dcf5c667:
  lVar1 = (param_2 - lVar1 & 0xffffffffffffffc0U) + uVar4;
  uVar7 = uVar4;
  uVar9 = lVar1 + 0x40U;
  lVar10 = lVar1;
  FUN_1e5dcc0f400(lVar1,param_3);
  FUN_1e5dcc0f400(lVar1 + 0x20,param_3 + 0x20);
  lVar5 = param_1[1];
  lVar2 = *param_1;
  uVar3 = uVar4;
  if (param_2 != lVar5) {
    FUN_1e5dcf5c8b0(lVar2,param_2,uVar4,param_1,uVar7,uVar8,uVar9,lVar10);
    lVar5 = param_1[1];
    lVar2 = param_2;
    uVar3 = lVar1 + 0x40U;
  }
  FUN_1e5dcf5c8b0(lVar2,lVar5,uVar3,param_1,uVar7,uVar8,uVar9,lVar10);
  FUN_1e5dcf5d6b0(param_1,uVar4,uVar8,uVar6);
  return lVar1;
}

