/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4ea90
 * RVA: 0x4EA90
 * Ghidra symbol: FUN_1e5dcc4ea90
 * Signature: undefined FUN_1e5dcc4ea90(void)
 */

longlong * FUN_1e5dcc4ea90(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  ulonglong uStack_30;
  longlong local_28;
  ulonglong uStack_20;
  undefined1 local_18 [16];
  
  local_38 = *param_1;
  uStack_20 = 0;
  uStack_30 = param_1[3];
  local_28 = local_38;
  if (uStack_30 != 0) {
    uVar3 = (*param_3 - local_38 >> 2) * 0x20 + param_3[1];
    if (((longlong)uVar3 < 0) && (uVar3 != 0)) {
      local_28 = -((~uVar3 >> 5) * 4 + 4);
    }
    else {
      local_28 = (uVar3 >> 5) * 4;
    }
    local_28 = local_38 + local_28;
    uStack_20 = (ulonglong)((uint)uVar3 & 0x1f);
  }
  lVar2 = (local_28 - local_38 >> 2) * 0x20 + uStack_20;
  if (((longlong)uStack_30 < 0) && (uStack_30 != 0)) {
    lVar1 = -((~uStack_30 >> 5) * 4 + 4);
  }
  else {
    lVar1 = (uStack_30 >> 5) * 4;
  }
  local_38 = local_38 + lVar1;
  uStack_30 = uStack_30 & 0x1f;
  if (uStack_20 < 0x1f) {
    lStack_40 = uStack_20 + 1;
    local_48 = local_28;
  }
  else {
    lStack_40 = 0;
    local_48 = local_28 + 4;
  }
  FUN_1e5dcc50450(local_18,&local_48,&local_38,&local_28);
  FUN_1e5dcc4f000(param_1,param_1[3] + -1);
  *param_2 = *param_1;
  param_2[1] = 0;
  FUN_1e5dcc50d10(param_2,lVar2);
  return param_2;
}

