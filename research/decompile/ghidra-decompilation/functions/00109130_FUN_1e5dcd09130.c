/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd09130
 * RVA: 0x109130
 * Ghidra symbol: FUN_1e5dcd09130
 * Signature: undefined FUN_1e5dcd09130(void)
 */

longlong FUN_1e5dcd09130(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar1 = *param_1;
  lVar6 = (param_2 - lVar1) / 0x12 + (param_2 - lVar1 >> 0x3f);
  lVar9 = (lVar6 >> 2) - (lVar6 >> 0x3f);
  lVar6 = (param_1[1] - lVar1 >> 3) * -0x71c71c71c71c71c7;
  if (lVar6 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar7 = lVar6 + 1;
  uVar4 = (param_1[2] - lVar1 >> 3) * -0x71c71c71c71c71c7;
  uVar2 = 0x38e38e38e38e38e - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar7;
    if (uVar7 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x38e38e38e38e38e < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x38e38e38e38e38e;
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 0x48);
  lVar6 = lVar3 + lVar9 * 0x48;
  lVar1 = lVar6 + 0x48;
  local_58 = param_1;
  local_50 = lVar3;
  local_48 = uVar2;
  local_40 = lVar1;
  local_38 = lVar1;
  FUN_1e5dcd0e470(lVar9 * 9,lVar6,param_3,param_4);
  lVar9 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar3;
  local_40 = lVar6;
  if (param_2 != lVar9) {
    FUN_1e5dcd0b440(*param_1,param_2,lVar3);
    lVar9 = param_1[1];
    lVar5 = param_2;
    lVar8 = lVar1;
    local_40 = lVar3;
  }
  FUN_1e5dcd0b440(lVar5,lVar9,lVar8);
  local_50 = 0;
  FUN_1e5dcd0e120(param_1,lVar3,uVar7,uVar2);
  FUN_1e5dcd10a30(&local_58);
  return lVar6;
}

