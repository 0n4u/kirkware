/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f970
 * RVA: 0x10F970
 * Ghidra symbol: FUN_1e5dcd0f970
 * Signature: undefined FUN_1e5dcd0f970(void)
 */

void FUN_1e5dcd0f970(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong local_res8 [4];
  undefined4 uStack_c;
  
  local_res8[0] = param_1;
  uVar1 = FUN_1e5dcd11480(param_1,param_2,local_res8);
  local_res8[0] = param_1;
  FUN_1e5dcd114c0(uVar1,param_2,local_res8);
  local_res8[0] = param_1 + 0x400;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = uStack_c;
  FUN_1e5dccfe4a0(local_res8);
  FUN_1e5dcce16a0(param_1 + 0x3b8);
  return;
}

