/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2a090
 * RVA: 0x2A090
 * Ghidra symbol: FUN_1e5dcc2a090
 * Signature: undefined FUN_1e5dcc2a090(void)
 */

longlong FUN_1e5dcc2a090(longlong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar2 = param_1[1];
  if (lVar2 == param_1[2]) {
    lVar9 = lVar2 - *param_1 >> 5;
    if (lVar9 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar1 = lVar9 + 1;
    uVar5 = param_1[2] - *param_1 >> 5;
    if (0x7ffffffffffffff - (uVar5 >> 1) < uVar5) {
      uVar8 = 0x7ffffffffffffff;
    }
    else {
      uVar5 = (uVar5 >> 1) + uVar5;
      uVar8 = uVar1;
      if (uVar1 <= uVar5) {
        uVar8 = uVar5;
      }
      if (0x7ffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    lVar3 = FUN_1e5dcc108e0(uVar8 << 5);
    lVar4 = lVar9 * 0x20 + lVar3;
    lVar9 = lVar4 + 0x20;
    local_58 = param_1;
    local_50 = lVar3;
    local_48 = uVar8;
    local_40 = lVar9;
    local_38 = lVar9;
    FUN_1e5dcc0f400(lVar4,param_2);
    lVar7 = param_1[1];
    lVar6 = *param_1;
    lVar10 = lVar3;
    local_40 = lVar4;
    if (lVar2 != lVar7) {
      FUN_1e5dcc2ae10(lVar6,lVar2,lVar3,param_1);
      lVar7 = param_1[1];
      lVar6 = lVar2;
      lVar10 = lVar9;
      local_40 = lVar3;
    }
    FUN_1e5dcc2ae10(lVar6,lVar7,lVar10,param_1);
    local_50 = 0;
    FUN_1e5dcc2afe0(param_1,lVar3,uVar1,uVar8);
    FUN_1e5dcc2af40(&local_58);
  }
  else {
    FUN_1e5dcc0f400(lVar2);
    lVar4 = param_1[1];
    param_1[1] = lVar4 + 0x20;
  }
  return lVar4;
}

