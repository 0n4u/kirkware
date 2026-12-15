/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55ad0
 * RVA: 0x55AD0
 * Ghidra symbol: FUN_1e5dcc55ad0
 * Signature: undefined FUN_1e5dcc55ad0(void)
 */

void FUN_1e5dcc55ad0(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined4 local_28;
  
  (*DAT_1e5dd3ea3c8)(param_1,param_3);
  (*DAT_1e5dd3ea3e0)(param_1,0xfffffffe);
  local_28 = param_2;
  if (param_2 < 1) {
    local_28 = param_2 + -1;
  }
  (*DAT_1e5dd3ea498)(param_1,local_28);
  return;
}

