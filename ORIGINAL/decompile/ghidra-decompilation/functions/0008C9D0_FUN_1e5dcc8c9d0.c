/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c9d0
 * RVA: 0x8C9D0
 * Ghidra symbol: FUN_1e5dcc8c9d0
 * Signature: undefined FUN_1e5dcc8c9d0(void)
 */

longlong * FUN_1e5dcc8c9d0(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_48;
  ulonglong uStack_40;
  longlong local_38;
  ulonglong uStack_30;
  longlong local_28;
  ulonglong uStack_20;
  longlong local_18;
  ulonglong uStack_10;
  
  lVar1 = *param_1;
  uVar2 = param_1[3];
  if (uVar2 == 0) {
    local_18 = *param_4;
    uStack_10 = param_4[1];
    uStack_40 = 0;
    uVar4 = 0;
    local_48 = lVar1;
    lVar5 = lVar1;
  }
  else {
    uVar4 = (*param_3 - lVar1 >> 2) * 0x20 + param_3[1];
    if (((longlong)uVar4 < 0) && (uVar4 != 0)) {
      lVar5 = -((~uVar4 >> 5) * 4 + 4);
    }
    else {
      lVar5 = (uVar4 >> 5) * 4;
    }
    uVar4 = (ulonglong)((uint)uVar4 & 0x1f);
    uVar3 = (*param_4 - lVar1 >> 2) * 0x20 + param_4[1];
    lVar5 = lVar1 + lVar5;
    if (((longlong)uVar3 < 0) && (uVar3 != 0)) {
      uStack_40 = (ulonglong)((uint)uVar3 & 0x1f);
      local_48 = lVar1 - ((~uVar3 >> 5) * 4 + 4);
    }
    else {
      uStack_40 = (ulonglong)((uint)uVar3 & 0x1f);
      local_48 = lVar1 + (uVar3 >> 5) * 4;
    }
  }
  if ((lVar5 != local_48) || (uVar4 != uStack_40)) {
    if (((longlong)uVar2 < 0) && (uVar2 != 0)) {
      local_38 = -((~uVar2 >> 5) * 4 + 4);
    }
    else {
      local_38 = (uVar2 >> 5) * 4;
    }
    local_38 = lVar1 + local_38;
    uStack_30 = uVar2 & 0x1f;
    local_28 = lVar5;
    uStack_20 = uVar4;
    local_18 = local_48;
    uStack_10 = uStack_40;
    FUN_1e5dcc50450(&local_48,&local_18,&local_38,&local_28);
    FUN_1e5dcc4f000(param_1,(local_48 - *param_1 >> 2) * 0x20 + uStack_40);
  }
  *param_2 = *param_1;
  param_2[1] = 0;
  FUN_1e5dcc50d10(param_2,(lVar5 - lVar1 >> 2) * 0x20 + uVar4);
  return param_2;
}

