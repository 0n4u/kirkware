/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf47590
 * RVA: 0x347590
 * Ghidra symbol: FUN_1e5dcf47590
 * Signature: undefined FUN_1e5dcf47590(void)
 */

longlong FUN_1e5dcf47590(longlong *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_68;
  longlong local_60;
  ulonglong local_58;
  longlong local_50;
  longlong local_48;
  
  lVar2 = *param_1;
  lVar3 = param_1[1] - lVar2 >> 6;
  if (lVar3 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar4 = param_1[2] - lVar2 >> 6;
  if (0x3ffffffffffffff - (uVar4 >> 1) < uVar4) {
    uVar6 = 0x3ffffffffffffff;
  }
  else {
    uVar4 = (uVar4 >> 1) + uVar4;
    uVar6 = uVar1;
    if (uVar1 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x3ffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar3 = FUN_1e5dcc108e0(uVar6 << 6);
  lVar9 = (param_2 - lVar2 & 0xffffffffffffffc0U) + lVar3;
  lVar2 = lVar9 + 0x40;
  local_68 = param_1;
  local_60 = lVar3;
  local_58 = uVar6;
  local_50 = lVar2;
  local_48 = lVar2;
  FUN_1e5dcc0f400(lVar9,param_3);
  *(undefined8 *)(lVar9 + 0x20) = 0;
  *(undefined8 *)(lVar9 + 0x28) = 0;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  *(undefined8 *)(lVar9 + 0x38) = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(lVar7 + param_4) != '\0');
  FUN_1e5dcc0ca90((undefined8 *)(lVar9 + 0x20),param_4);
  lVar7 = param_1[1];
  lVar5 = *param_1;
  lVar8 = lVar3;
  local_50 = lVar9;
  if (param_2 != lVar7) {
    FUN_1e5dcd0e680(*param_1,param_2,lVar3);
    lVar7 = param_1[1];
    lVar5 = param_2;
    lVar8 = lVar2;
    local_50 = lVar3;
  }
  FUN_1e5dcd0e680(lVar5,lVar7,lVar8);
  local_60 = 0;
  FUN_1e5dcd10120(param_1,lVar3,uVar1,uVar6);
  FUN_1e5dcd10080(&local_68);
  return lVar9;
}

