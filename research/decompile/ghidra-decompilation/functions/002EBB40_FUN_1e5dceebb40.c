/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceebb40
 * RVA: 0x2EBB40
 * Ghidra symbol: FUN_1e5dceebb40
 * Signature: undefined FUN_1e5dceebb40(void)
 */

longlong FUN_1e5dceebb40(undefined8 param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  
  uVar9 = param_2 - DAT_1e5dd3d5fa0;
  lVar3 = DAT_1e5dd3d5fa8 - DAT_1e5dd3d5fa0 >> 6;
  if (lVar3 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar3 + 1;
  uVar6 = DAT_1e5dd3d5fb0 - DAT_1e5dd3d5fa0 >> 6;
  if (0x3ffffffffffffff - (uVar6 >> 1) < uVar6) {
    uVar8 = 0x3ffffffffffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar8 = uVar1;
    if (uVar1 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x3ffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  lVar4 = FUN_1e5dcc108e0(uVar8 << 6);
  lVar10 = (uVar9 & 0xffffffffffffffc0) + lVar4;
  lVar3 = lVar10 + 0x40;
  local_58 = &DAT_1e5dd3d5fa0;
  *(undefined8 *)(lVar10 + 0x38) = 0;
  puVar2 = *(undefined8 **)(param_3 + 0x38);
  local_50 = lVar4;
  local_48 = uVar8;
  local_38 = lVar3;
  if (puVar2 != (undefined8 *)0x0) {
    local_40 = lVar3;
    uVar5 = (**(code **)*puVar2)(puVar2,lVar10);
    *(undefined8 *)(lVar10 + 0x38) = uVar5;
  }
  lVar7 = DAT_1e5dd3d5fa0;
  lVar11 = lVar4;
  local_40 = lVar10;
  if (param_2 != DAT_1e5dd3d5fa8) {
    FUN_1e5dce81e80(DAT_1e5dd3d5fa0,param_2,lVar4);
    lVar7 = param_2;
    lVar11 = lVar3;
    local_40 = lVar4;
  }
  FUN_1e5dce81e80(lVar7,DAT_1e5dd3d5fa8,lVar11);
  local_50 = 0;
  FUN_1e5dce81fc0(&DAT_1e5dd3d5fa0,lVar4,uVar1,uVar8);
  FUN_1e5dce81f10(&local_58);
  return lVar10;
}

