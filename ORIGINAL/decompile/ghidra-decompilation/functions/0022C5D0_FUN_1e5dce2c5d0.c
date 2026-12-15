/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c5d0
 * RVA: 0x22C5D0
 * Ghidra symbol: FUN_1e5dce2c5d0
 * Signature: undefined FUN_1e5dce2c5d0(void)
 */

longlong FUN_1e5dce2c5d0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar1 = *param_1;
  lVar5 = (param_1[1] - lVar1 >> 3) * -0x3333333333333333;
  if (lVar5 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar6 = lVar5 + 1;
  uVar4 = (param_1[2] - lVar1 >> 3) * -0x3333333333333333;
  uVar2 = 0x666666666666666 - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar6;
    if (uVar6 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x666666666666666 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x666666666666666;
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 0x28);
  lVar5 = lVar3 + ((param_2 - lVar1) / 0x28) * 0x28;
  lVar1 = lVar5 + 0x28;
  local_58 = param_1;
  local_50 = lVar3;
  local_48 = uVar2;
  local_40 = lVar1;
  local_38 = lVar1;
  FUN_1e5dce285a0(lVar5,param_3);
  local_40 = lVar5;
  if (param_2 == param_1[1]) {
    FUN_1e5dce2c2b0();
  }
  else {
    FUN_1e5dce2c310(*param_1,param_2,lVar3,param_1);
    local_40 = lVar3;
    FUN_1e5dce2c310(param_2,param_1[1],lVar1,param_1);
  }
  local_50 = 0;
  FUN_1e5dce2c4e0(param_1,lVar3,uVar6,uVar2);
  FUN_1e5dce2c370(&local_58);
  return lVar5;
}

