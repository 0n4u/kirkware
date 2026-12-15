/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc74980
 * RVA: 0x74980
 * Ghidra symbol: FUN_1e5dcc74980
 * Signature: undefined FUN_1e5dcc74980(void)
 */

undefined8 FUN_1e5dcc74980(undefined8 param_1)

{
  double dVar1;
  undefined1 local_48 [8];
  longlong local_40;
  code *local_38;
  code *local_30;
  ulonglong local_28;
  code *local_20;
  code *local_18;
  
  local_38 = DAT_1e5dd3ea108;
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  local_40 = FUN_1e5dcc6bd20(param_1,(int)dVar1,local_48);
  if (local_40 == 0) {
    local_30 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,0);
  }
  else {
    local_28 = *(ulonglong *)(local_40 + -8) & 0x7fffffffffff;
    if (local_28 == 0) {
      local_20 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,0);
    }
    else {
      local_18 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,1);
    }
  }
  return 1;
}

