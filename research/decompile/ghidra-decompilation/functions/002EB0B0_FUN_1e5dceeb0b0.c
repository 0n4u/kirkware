/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeb0b0
 * RVA: 0x2EB0B0
 * Ghidra symbol: FUN_1e5dceeb0b0
 * Signature: undefined FUN_1e5dceeb0b0(void)
 */

longlong FUN_1e5dceeb0b0(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar8 = *param_1;
  lVar6 = (param_2 - lVar8) + SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_2 - lVar8),8);
  lVar2 = (param_1[1] - lVar8 >> 3) * -0x1111111111111111;
  if (lVar2 == 0x222222222222222) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar2 + 1;
  uVar5 = (param_1[2] - lVar8 >> 3) * -0x1111111111111111;
  uVar3 = 0x222222222222222 - (uVar5 >> 1);
  if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar3 = uVar1;
    if (uVar1 <= uVar5) {
      uVar3 = uVar5;
    }
    if (0x222222222222222 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar3 = 0x222222222222222;
  }
  lVar4 = FUN_1e5dcc108e0(uVar3 * 0x78);
  lVar9 = ((lVar6 >> 6) - (lVar6 >> 0x3f)) * 0x78 + lVar4;
  lVar6 = lVar9 + 0x78;
  local_58 = param_1;
  local_50 = lVar4;
  local_48 = uVar3;
  local_40 = lVar6;
  local_38 = lVar6;
  FUN_1e5dcef0600();
  lVar8 = param_1[1];
  lVar2 = *param_1;
  local_40 = lVar9;
  lVar7 = lVar4;
  if (param_2 == lVar8) {
    lVar6 = lVar4;
    if (lVar2 != lVar8) {
      do {
        FUN_1e5dceef4a0(lVar6);
        lVar6 = lVar6 + 0x78;
        lVar2 = lVar2 + 0x78;
      } while (lVar2 != lVar8);
    }
  }
  else {
    for (; lVar2 != param_2; lVar2 = lVar2 + 0x78) {
      FUN_1e5dceef4a0(lVar7);
      lVar7 = lVar7 + 0x78;
    }
    lVar8 = param_1[1];
    local_40 = lVar4;
    if (param_2 != lVar8) {
      do {
        FUN_1e5dceef4a0(lVar6,param_2);
        lVar6 = lVar6 + 0x78;
        param_2 = param_2 + 0x78;
      } while (param_2 != lVar8);
    }
  }
  local_50 = 0;
  FUN_1e5dceef100(param_1,lVar4,uVar1,uVar3);
  FUN_1e5dcef1020(&local_58);
  return lVar9;
}

