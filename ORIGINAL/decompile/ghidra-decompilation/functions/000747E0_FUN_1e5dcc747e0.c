/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc747e0
 * RVA: 0x747E0
 * Ghidra symbol: FUN_1e5dcc747e0
 * Signature: undefined FUN_1e5dcc747e0(void)
 */

undefined8 FUN_1e5dcc747e0(undefined8 param_1)

{
  int local_38;
  undefined1 local_34 [4];
  longlong local_30;
  ulonglong local_28;
  code *local_20;
  code *local_18;
  
  FUN_1e5dcc55e50(param_1);
  local_38 = 0;
  while (((local_38 < 200 && (local_30 = FUN_1e5dcc6bd20(param_1,local_38,local_34), local_30 != 0))
         && (local_28 = *(ulonglong *)(local_30 + -8) & 0x7fffffffffff, local_28 != 0))) {
    local_20 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)(local_38 + 1),0));
    FUN_1e5dcc558b0(param_1,local_28,0);
    local_18 = DAT_1e5dd3ea468;
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
    local_38 = local_38 + 1;
  }
  return 1;
}

