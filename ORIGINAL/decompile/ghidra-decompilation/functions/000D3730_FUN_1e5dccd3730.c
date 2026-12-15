/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd3730
 * RVA: 0xD3730
 * Ghidra symbol: FUN_1e5dccd3730
 * Signature: undefined FUN_1e5dccd3730(void)
 */

longlong FUN_1e5dccd3730(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar1 = *param_1;
  lVar8 = (param_1[1] - lVar1 >> 5) * 0x4ec4ec4ec4ec4ec5;
  if (lVar8 == 0x9d89d89d89d89d) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = lVar8 + 1;
  uVar4 = (param_1[2] - lVar1 >> 5) * 0x4ec4ec4ec4ec4ec5;
  uVar2 = 0x9d89d89d89d89d - (uVar4 >> 1);
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar2 = uVar9;
    if (uVar9 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0x9d89d89d89d89d < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar2 = 0x9d89d89d89d89d;
  }
  lVar3 = FUN_1e5dcc108e0(uVar2 * 0x1a0);
  lVar6 = ((param_2 - lVar1) / 0x1a0) * 0x1a0 + lVar3;
  lVar1 = lVar6 + 0x1a0;
  local_58 = param_1;
  local_50 = lVar3;
  local_48 = uVar2;
  local_40 = lVar1;
  local_38 = lVar1;
  FUN_1e5dccd59f0(lVar6,param_3);
  lVar8 = param_1[1];
  lVar5 = *param_1;
  lVar7 = lVar3;
  local_40 = lVar6;
  if (param_2 != lVar8) {
    FUN_1e5dccd5120(*param_1,param_2,lVar3);
    lVar8 = param_1[1];
    lVar5 = param_2;
    lVar7 = lVar1;
    local_40 = lVar3;
  }
  FUN_1e5dccd5120(lVar5,lVar8,lVar7);
  local_50 = 0;
  FUN_1e5dccd5380(param_1,lVar3,uVar9,uVar2);
  FUN_1e5dccd5240(&local_58);
  return lVar6;
}

