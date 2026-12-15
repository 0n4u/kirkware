/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2ab60
 * RVA: 0x2AB60
 * Ghidra symbol: FUN_1e5dcc2ab60
 * Signature: undefined FUN_1e5dcc2ab60(void)
 */

longlong FUN_1e5dcc2ab60(longlong *param_1,longlong param_2,undefined8 param_3)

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
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar2 = *param_1;
  lVar3 = param_1[1] - lVar2 >> 5;
  if (lVar3 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar5 = param_1[2] - lVar2 >> 5;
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
  lVar4 = FUN_1e5dcc108e0(uVar8 << 5);
  lVar9 = (param_2 - lVar2 & 0xffffffffffffffe0U) + lVar4;
  lVar2 = lVar9 + 0x20;
  local_58 = param_1;
  local_50 = lVar4;
  local_48 = uVar8;
  local_40 = lVar2;
  local_38 = lVar2;
  FUN_1e5dcc0f400(lVar9,param_3);
  lVar6 = param_1[1];
  lVar3 = *param_1;
  lVar7 = lVar4;
  local_40 = lVar9;
  if (param_2 != lVar6) {
    FUN_1e5dcc2ae10(lVar3,param_2,lVar4,param_1);
    lVar6 = param_1[1];
    lVar3 = param_2;
    lVar7 = lVar2;
    local_40 = lVar4;
  }
  FUN_1e5dcc2ae10(lVar3,lVar6,lVar7,param_1);
  local_50 = 0;
  FUN_1e5dcc2afe0(param_1,lVar4,uVar1,uVar8);
  FUN_1e5dcc2af40(&local_58);
  return lVar9;
}

