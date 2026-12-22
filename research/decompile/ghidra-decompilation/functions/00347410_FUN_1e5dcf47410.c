/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf47410
 * RVA: 0x347410
 * Ghidra symbol: FUN_1e5dcf47410
 * Signature: undefined FUN_1e5dcf47410(void)
 */

longlong FUN_1e5dcf47410(longlong *param_1,longlong param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar2 = *param_1;
  lVar3 = param_1[1] - lVar2 >> 6;
  if (lVar3 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar5 = param_1[2] - lVar2 >> 6;
  if (0x3ffffffffffffff - (uVar5 >> 1) < uVar5) {
    uVar7 = 0x3ffffffffffffff;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar7 = uVar1;
    if (uVar1 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0x3ffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar4 = FUN_1e5dcc108e0(uVar7 << 6);
  lVar9 = (param_2 - lVar2 & 0xffffffffffffffc0U) + lVar4;
  lVar2 = lVar9 + 0x40;
  local_58 = param_1;
  local_50 = lVar4;
  local_48 = uVar7;
  local_40 = lVar2;
  local_38 = lVar2;
  FUN_1e5dcc0f400(lVar9,param_3);
  *(undefined8 *)(lVar9 + 0x20) = 0;
  *(undefined8 *)(lVar9 + 0x28) = 0;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  *(undefined8 *)(lVar9 + 0x38) = 0;
  FUN_1e5dcc0ca90((undefined8 *)(lVar9 + 0x20),&DAT_1e5dd263b34,3);
  lVar3 = param_1[1];
  lVar6 = *param_1;
  lVar8 = lVar4;
  local_40 = lVar9;
  if (param_2 != lVar3) {
    FUN_1e5dcd0e680(*param_1,param_2,lVar4);
    lVar3 = param_1[1];
    lVar6 = param_2;
    lVar8 = lVar2;
    local_40 = lVar4;
  }
  FUN_1e5dcd0e680(lVar6,lVar3,lVar8);
  local_50 = 0;
  FUN_1e5dcd10120(param_1,lVar4,uVar1,uVar7);
  FUN_1e5dcd10080(&local_58);
  return lVar9;
}

