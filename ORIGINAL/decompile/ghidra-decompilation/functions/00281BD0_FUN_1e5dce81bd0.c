/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81bd0
 * RVA: 0x281BD0
 * Ghidra symbol: FUN_1e5dce81bd0
 * Signature: undefined FUN_1e5dce81bd0(void)
 */

longlong FUN_1e5dce81bd0(longlong *param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar4 = *param_1;
  lVar2 = (param_1[1] - lVar4) / 0x28;
  if (lVar2 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar2 + 1;
  uVar3 = (param_1[2] - lVar4) / 0x28;
  if (0x666666666666666 - (uVar3 >> 1) < uVar3) {
    uVar8 = 0x666666666666666;
  }
  else {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar8 = uVar1;
    if (uVar1 <= uVar3) {
      uVar8 = uVar3;
    }
    if (0x666666666666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar5 = FUN_1e5dcc108e0(uVar8 * 0x28);
  lVar2 = lVar5 + ((param_2 - lVar4) / 0x28) * 0x28;
  lVar4 = lVar2 + 0x28;
  local_58 = param_1;
  local_50 = lVar5;
  local_48 = uVar8;
  local_40 = lVar4;
  local_38 = lVar4;
  FUN_1e5dcc0f400(lVar2,param_3);
  *(undefined4 *)(lVar2 + 0x20) = *param_4;
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar9 = lVar5;
  local_40 = lVar2;
  if (param_2 != lVar7) {
    FUN_1e5dcdf3b40(*param_1,param_2,lVar5);
    lVar7 = param_1[1];
    lVar6 = param_2;
    lVar9 = lVar4;
    local_40 = lVar5;
  }
  FUN_1e5dcdf3b40(lVar6,lVar7,lVar9);
  local_50 = 0;
  FUN_1e5dce7f650(param_1,lVar5,uVar1,uVar8);
  FUN_1e5dce7f5b0(&local_58);
  return lVar2;
}

