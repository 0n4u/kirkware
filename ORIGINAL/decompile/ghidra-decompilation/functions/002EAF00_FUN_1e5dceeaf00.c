/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeaf00
 * RVA: 0x2EAF00
 * Ghidra symbol: FUN_1e5dceeaf00
 * Signature: undefined FUN_1e5dceeaf00(void)
 */

longlong FUN_1e5dceeaf00(longlong *param_1,longlong param_2,undefined8 param_3)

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
  longlong *local_48;
  undefined8 local_40;
  ulonglong local_38;
  longlong local_30;
  longlong local_28;
  
  lVar8 = *param_1;
  lVar7 = (param_2 - lVar8) + SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_2 - lVar8),8);
  lVar2 = (param_1[1] - lVar8 >> 3) * -0x1111111111111111;
  if (lVar2 == 0x222222222222222) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar5 = (param_1[2] - lVar8 >> 3) * -0x1111111111111111;
  uVar1 = lVar2 + 1;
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
  lVar6 = ((lVar7 >> 6) - (lVar7 >> 0x3f)) * 0x78 + lVar4;
  lVar7 = lVar6 + 0x78;
  local_48 = param_1;
  local_38 = uVar3;
  local_28 = lVar7;
  FUN_1e5dceef4a0(lVar6,param_3);
  lVar8 = param_1[1];
  lVar2 = *param_1;
  local_30 = lVar6;
  lVar9 = lVar4;
  if (param_2 == lVar8) {
    if (lVar2 != lVar8) {
      do {
        FUN_1e5dceef4a0(lVar4);
        lVar4 = lVar4 + 0x78;
        lVar2 = lVar2 + 0x78;
      } while (lVar2 != lVar8);
    }
  }
  else {
    for (; lVar2 != param_2; lVar2 = lVar2 + 0x78) {
      FUN_1e5dceef4a0(lVar4);
      lVar4 = lVar4 + 0x78;
    }
    lVar8 = param_1[1];
    local_30 = lVar9;
    if (param_2 != lVar8) {
      do {
        FUN_1e5dceef4a0(lVar7,param_2);
        lVar7 = lVar7 + 0x78;
        param_2 = param_2 + 0x78;
      } while (param_2 != lVar8);
    }
  }
  local_40 = 0;
  FUN_1e5dceef100(param_1,lVar9,uVar1,uVar3);
  FUN_1e5dcef1020(&local_48);
  return lVar6;
}

