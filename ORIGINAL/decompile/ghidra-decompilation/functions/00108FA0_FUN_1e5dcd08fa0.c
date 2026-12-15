/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08fa0
 * RVA: 0x108FA0
 * Ghidra symbol: FUN_1e5dcd08fa0
 * Signature: undefined FUN_1e5dcd08fa0(void)
 */

longlong FUN_1e5dcd08fa0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *local_58;
  undefined8 local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar1 = *param_1;
  lVar5 = (param_2 - lVar1) / 0x12 + (param_2 - lVar1 >> 0x3f);
  lVar8 = (lVar5 >> 2) - (lVar5 >> 0x3f);
  lVar5 = (param_1[1] - lVar1 >> 3) * -0x71c71c71c71c71c7;
  if (lVar5 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar6 = lVar5 + 1;
  uVar4 = (param_1[2] - lVar1 >> 3) * -0x71c71c71c71c71c7;
  uVar2 = 0x38e38e38e38e38e - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar6;
    if (uVar6 <= uVar4) {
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
  lVar1 = lVar3 + lVar8 * 0x48;
  local_58 = param_1;
  local_48 = uVar2;
  local_38 = lVar1 + 0x48;
  FUN_1e5dcd0e3f0(lVar8 * 9,lVar1,param_3,param_4);
  lVar5 = param_1[1];
  lVar8 = *param_1;
  lVar7 = lVar3;
  local_40 = lVar1;
  if (param_2 != lVar5) {
    FUN_1e5dcd0b440(*param_1,param_2,lVar3);
    lVar5 = param_1[1];
    lVar8 = param_2;
    lVar7 = lVar1 + 0x48;
    local_40 = lVar3;
  }
  FUN_1e5dcd0b440(lVar8,lVar5,lVar7);
  local_50 = 0;
  FUN_1e5dcd0e120(param_1,lVar3,uVar6,uVar2);
  FUN_1e5dcd10a30(&local_58);
  return lVar1;
}

