/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccce390
 * RVA: 0xCE390
 * Ghidra symbol: thunk_FUN_1e5dccd0ce0
 * Signature: undefined thunk_FUN_1e5dccd0ce0(void)
 */

longlong thunk_FUN_1e5dccd0ce0(longlong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  longlong lStack_40;
  longlong lStack_38;
  
  lVar2 = param_1[1];
  if (lVar2 != param_1[2]) {
    FUN_1e5dcca2320(lVar2);
    lVar2 = param_1[1];
    param_1[1] = lVar2 + 0x110;
    return lVar2;
  }
  lVar6 = (lVar2 - *param_1) / 0x110;
  if (lVar6 == 0xf0f0f0f0f0f0f0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = (param_1[2] - *param_1 >> 4) * -0xf0f0f0f0f0f0f0f;
  uVar1 = lVar6 + 1;
  uVar3 = 0xf0f0f0f0f0f0f0 - (uVar7 >> 1);
  if (uVar7 < uVar3 || uVar7 - uVar3 == 0) {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar3 = uVar1;
    if (uVar1 <= uVar7) {
      uVar3 = uVar7;
    }
    if (0xf0f0f0f0f0f0f0 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar3 = 0xf0f0f0f0f0f0f0;
  }
  lVar4 = FUN_1e5dcc108e0(uVar3 * 0x110);
  lVar9 = lVar6 * 0x110 + lVar4;
  plStack_58 = param_1;
  uStack_48 = uVar3;
  lStack_38 = lVar9 + 0x110;
  FUN_1e5dcca2320(lVar9,param_2);
  lVar6 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar4;
  lStack_40 = lVar9;
  if (lVar2 != lVar6) {
    FUN_1e5dccd30e0(*param_1,lVar2,lVar4);
    lVar6 = param_1[1];
    lVar5 = lVar2;
    lVar8 = lVar9 + 0x110;
    lStack_40 = lVar4;
  }
  FUN_1e5dccd30e0(lVar5,lVar6,lVar8);
  uStack_50 = 0;
  FUN_1e5dccd4470(param_1,lVar4,uVar1,uVar3);
  FUN_1e5dccd52e0(&plStack_58);
  return lVar9;
}

