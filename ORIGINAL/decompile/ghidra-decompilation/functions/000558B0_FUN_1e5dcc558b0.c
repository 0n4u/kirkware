/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc558b0
 * RVA: 0x558B0
 * Ghidra symbol: FUN_1e5dcc558b0
 * Signature: undefined FUN_1e5dcc558b0(void)
 */

void FUN_1e5dcc558b0(undefined8 param_1,ulonglong param_2,uint param_3)

{
  ulonglong *puVar1;
  undefined4 local_res18;
  
  (*DAT_1e5dd3ea458)(param_1);
  puVar1 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
  local_res18 = param_3;
  if (param_3 == 0) {
    local_res18 = ~(uint)*(byte *)(param_2 + 9);
  }
  *puVar1 = param_2 | (ulonglong)local_res18 << 0x2f;
  return;
}

