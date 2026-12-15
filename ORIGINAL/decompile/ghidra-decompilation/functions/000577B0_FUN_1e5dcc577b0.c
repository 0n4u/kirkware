/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc577b0
 * RVA: 0x577B0
 * Ghidra symbol: FUN_1e5dcc577b0
 * Signature: undefined FUN_1e5dcc577b0(void)
 */

longlong FUN_1e5dcc577b0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  longlong local_70;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  local_60 = FUN_1e5dcc57130(param_2);
  local_48 = FUN_1e5dcc60c00(&DAT_1e5dd769430,local_20,&local_60);
  local_50 = FUN_1e5dcc0e870(&DAT_1e5dd769430,local_18);
  cVar1 = FUN_1e5dcc0e860(local_48,local_50);
  if (cVar1 == '\0') {
    local_58 = FUN_1e5dcc60e00(&DAT_1e5dd769430,&local_60);
    local_70 = FUN_1e5dcc0eab0(local_58);
    local_38 = FUN_1e5dcc0eaa0(local_58);
    for (; local_70 != local_38; local_70 = local_70 + 0x28) {
      cVar1 = FUN_1e5dcc120e0(local_70,param_3);
      if (cVar1 != '\0') {
        local_30 = param_1;
        FUN_1e5dcc0f400(param_1,local_70);
        *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(local_70 + 0x20);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(local_70 + 0x24);
        thunk_FUN_1e5dcc10ce0(param_3);
        return param_1;
      }
    }
    local_28 = param_1;
    FUN_1e5dcc0ca20(param_1,&DAT_1e5dd243c45);
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  else {
    local_40 = param_1;
    FUN_1e5dcc0ca20(param_1,&DAT_1e5dd243c45);
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    thunk_FUN_1e5dcc10ce0(param_3);
  }
  return param_1;
}

