/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc57680
 * RVA: 0x57680
 * Ghidra symbol: FUN_1e5dcc57680
 * Signature: undefined FUN_1e5dcc57680(void)
 */

undefined1 FUN_1e5dcc57680(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  longlong local_28;
  longlong local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_48 = FUN_1e5dcc57130(param_1);
  local_30 = FUN_1e5dcc60c00(&DAT_1e5dd769430,local_18,&local_48);
  local_38 = FUN_1e5dcc0e870(&DAT_1e5dd769430,local_10);
  cVar1 = FUN_1e5dcc0e860(local_30,local_38);
  if (cVar1 == '\0') {
    local_40 = FUN_1e5dcc60e00(&DAT_1e5dd769430,&local_48);
    local_50 = FUN_1e5dcc0eab0(local_40);
    local_28 = FUN_1e5dcc0eaa0(local_40);
    for (; local_50 != local_28; local_50 = local_50 + 0x28) {
      local_20 = local_50;
      cVar1 = FUN_1e5dcc120e0(local_50,param_2);
      if (cVar1 != '\0') {
        thunk_FUN_1e5dcc10ce0(param_2);
        return 1;
      }
    }
    thunk_FUN_1e5dcc10ce0(param_2);
  }
  else {
    thunk_FUN_1e5dcc10ce0(param_2);
  }
  return 0;
}

