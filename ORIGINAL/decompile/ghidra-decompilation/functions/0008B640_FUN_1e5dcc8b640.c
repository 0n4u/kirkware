/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8b640
 * RVA: 0x8B640
 * Ghidra symbol: FUN_1e5dcc8b640
 * Signature: undefined FUN_1e5dcc8b640(void)
 */

void FUN_1e5dcc8b640(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined1 local_48 [16];
  longlong local_38;
  ulonglong local_30;
  longlong local_28;
  ulonglong local_20;
  undefined1 local_18 [24];
  
  uVar1 = param_1[3];
  local_48[0] = 0;
  if (uVar1 < param_2) {
    if (((longlong)uVar1 < 0) && (uVar1 != 0)) {
      local_38 = -((~uVar1 >> 5) * 4 + 4);
    }
    else {
      local_38 = (uVar1 >> 5) * 4;
    }
    local_38 = *param_1 + local_38;
    local_30 = uVar1 & 0x1f;
    FUN_1e5dcc4f070(param_1,&local_28,&local_38,param_2 - uVar1,local_48);
    return;
  }
  if (param_2 < uVar1) {
    if (((longlong)uVar1 < 0) && (uVar1 != 0)) {
      local_38 = -((~uVar1 >> 5) * 4 + 4);
    }
    else {
      local_38 = (uVar1 >> 5) * 4;
    }
    local_38 = *param_1 + local_38;
    local_30 = uVar1 & 0x1f;
    if (((longlong)param_2 < 0) && (param_2 != 0)) {
      local_28 = -((~param_2 >> 5) * 4 + 4);
    }
    else {
      local_28 = (param_2 >> 5) * 4;
    }
    local_28 = *param_1 + local_28;
    local_20 = param_2 & 0x1f;
    FUN_1e5dcc8c9d0(param_1,local_18,&local_28,&local_38);
  }
  return;
}

