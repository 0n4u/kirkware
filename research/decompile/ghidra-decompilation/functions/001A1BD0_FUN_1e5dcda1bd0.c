/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda1bd0
 * RVA: 0x1A1BD0
 * Ghidra symbol: FUN_1e5dcda1bd0
 * Signature: undefined FUN_1e5dcda1bd0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcda1bd0(ulonglong param_1,undefined8 param_2)

{
  uint *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint *puVar8;
  longlong local_1f8;
  longlong lStack_1f0;
  longlong local_1e8;
  undefined8 local_1e0;
  longlong local_1d8;
  ulonglong local_1d0;
  undefined8 *local_1c8;
  undefined1 local_1c0 [424];
  
  FUN_1e5dcd975b0();
  lVar3 = DAT_1e5dd76b658;
  uVar2 = (DAT_1e5dd76b658 - DAT_1e5dd76b650 >> 5) * 0x4ec4ec4ec4ec4ec5;
  if (uVar2 < param_1) {
    param_1 = uVar2;
  }
  lVar6 = param_1 * 0x1a0 + DAT_1e5dd76b650;
  if (DAT_1e5dd76b658 == DAT_1e5dd76b660) {
    FUN_1e5dccd3730(&DAT_1e5dd76b650,lVar6,param_2);
  }
  else if (lVar6 == DAT_1e5dd76b658) {
    FUN_1e5dccd59f0(DAT_1e5dd76b658,param_2);
    DAT_1e5dd76b658 = DAT_1e5dd76b658 + 0x1a0;
  }
  else {
    local_1c8 = &DAT_1e5dd76b650;
    FUN_1e5dccd59f0(local_1c0,param_2);
    lVar5 = lVar3 + -0x1a0;
    FUN_1e5dccc15e0(lVar3,lVar5);
    DAT_1e5dd76b658 = DAT_1e5dd76b658 + 0x1a0;
    while (lVar5 != lVar6) {
      lVar5 = lVar5 + -0x1a0;
      lVar3 = lVar3 + -0x1a0;
      FUN_1e5dcdaed90(lVar3,lVar5);
    }
    FUN_1e5dcdaed90(lVar6,local_1c0);
    FUN_1e5dccc1570(local_1c0);
  }
  local_1f8 = 0;
  lStack_1f0 = 0;
  local_1e8 = 0;
  uVar2 = DAT_1e5dd76b748 - DAT_1e5dd76b740 >> 2;
  if (uVar2 != 0) {
    if (0x3fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar3 = FUN_1e5dcc108e0(uVar2 * 4);
    local_1e8 = lVar3 + uVar2 * 4;
    lVar6 = DAT_1e5dd76b748 - DAT_1e5dd76b740;
    local_1f8 = lVar3;
    lStack_1f0 = lVar3;
    FUN_1e5dd16b4d0(lVar3,DAT_1e5dd76b740,lVar6);
    lStack_1f0 = lVar3 + (lVar6 >> 2) * 4;
  }
  local_1e0 = DAT_1e5dd76b758;
  if (((longlong)param_1 < 0) && (param_1 != 0)) {
    local_1d8 = -((~param_1 >> 5) * 4 + 4);
  }
  else {
    local_1d8 = (param_1 >> 5) * 4;
  }
  local_1d8 = local_1f8 + local_1d8;
  local_1d0 = param_1 & 0x1f;
  uVar2 = FUN_1e5dcc4f250(&local_1f8,&local_1d8,1);
  if (((longlong)uVar2 < 0) && (uVar2 != 0)) {
    lVar3 = -((~uVar2 >> 5) * 4 + 4);
  }
  else {
    lVar3 = (uVar2 >> 5) * 4;
  }
  puVar8 = (uint *)(local_1f8 + lVar3);
  uVar4 = (uint)uVar2 & 0x1f;
  uVar2 = (ulonglong)uVar4 + 1;
  puVar1 = puVar8 + (uVar2 >> 5);
  uVar7 = (uint)uVar2 & 0x1f;
  if ((puVar8 != puVar1) || ((ulonglong)uVar4 != (ulonglong)uVar7)) {
    uVar4 = -1 << (sbyte)uVar4;
    if (puVar8 == puVar1) {
      uVar7 = 0xffffffff >> (0x20U - (char)uVar7 & 0x1f);
      *puVar8 = (~uVar7 | ~uVar4) & *puVar8 | uVar4 & uVar7;
    }
    else {
      *puVar8 = ~uVar4 & *puVar8 | uVar4;
      FUN_1e5dd16b110(puVar8 + 1,0xff);
      if ((ulonglong)uVar7 != 0) {
        uVar4 = 0xffffffff >> (0x20U - (char)uVar7 & 0x1f);
        *puVar1 = ~uVar4 & *puVar1 | uVar4;
      }
    }
  }
  FUN_1e5dcc8d9b0(&DAT_1e5dd76b740,&local_1f8);
  DAT_1e5dd76b758 = local_1e0;
  FUN_1e5dcc8d9b0(&DAT_1e5dd76b700,&local_1f8);
  _DAT_1e5dd76b718 = local_1e0;
  FUN_1e5dcda19e0();
  if (local_1f8 != 0) {
    if ((0xfff < (local_1e8 - local_1f8 & 0xfffffffffffffffcU)) &&
       (0x1f < (local_1f8 - *(longlong *)(local_1f8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

