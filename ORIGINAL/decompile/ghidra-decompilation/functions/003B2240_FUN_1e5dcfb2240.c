/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb2240
 * RVA: 0x3B2240
 * Ghidra symbol: FUN_1e5dcfb2240
 * Signature: undefined FUN_1e5dcfb2240(void)
 */

int FUN_1e5dcfb2240(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int local_res8 [2];
  
  param_1[6] = param_3;
  uVar1 = FUN_1e5dcf7ce50(param_3,8,0,param_2,0,local_res8);
  param_1[4] = uVar1;
  if (local_res8[0] == 0) {
    uVar1 = FUN_1e5dcf7ce50(param_3,4,0,param_2,0,local_res8);
    param_1[5] = uVar1;
    if (local_res8[0] == 0) {
      *(undefined4 *)((longlong)param_1 + 0x1c) = param_2;
      *(undefined4 *)(param_1 + 3) = 0xdeadbeef;
      *param_1 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      param_1[7] = FUN_1e5dcfb2240;
      param_1[8] = &LAB_1e5dcfb2420;
      param_1[9] = FUN_1e5dcfb2320;
      param_1[10] = FUN_1e5dcfb2430;
      return 0;
    }
  }
  FUN_1e5dcf7cd10(param_3,param_1[4]);
  param_1[4] = 0;
  return local_res8[0];
}

