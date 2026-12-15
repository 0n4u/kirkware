/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc559b0
 * RVA: 0x559B0
 * Ghidra symbol: FUN_1e5dcc559b0
 * Signature: undefined FUN_1e5dcc559b0(void)
 */

void FUN_1e5dcc559b0(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined4 local_28;
  
  (*DAT_1e5dd3ea3c8)(param_1,param_3);
  local_28 = param_2;
  if (param_2 < 1) {
    local_28 = param_2 + -1;
  }
  (*DAT_1e5dd3ea110)(param_1,local_28);
  return;
}

