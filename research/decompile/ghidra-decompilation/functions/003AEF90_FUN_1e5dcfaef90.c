/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaef90
 * RVA: 0x3AEF90
 * Ghidra symbol: FUN_1e5dcfaef90
 * Signature: undefined FUN_1e5dcfaef90(void)
 */

int FUN_1e5dcfaef90(longlong param_1,undefined8 param_2,uint param_3)

{
  longlong lVar1;
  int local_res18 [4];
  
  local_res18[0] = 0;
  lVar1 = FUN_1e5dcf7cd80(*(undefined8 *)(param_1 + 0x88),1,*(int *)(param_1 + 0x70),
                          param_3 + 1 + *(int *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x68),
                          local_res18);
  *(longlong *)(param_1 + 0x68) = lVar1;
  if (local_res18[0] == 0) {
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x70) + lVar1;
    FUN_1e5dd16b4d0(lVar1,param_2,param_3);
    *(undefined1 *)((ulonglong)param_3 + lVar1) = 0;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + param_3 + 1;
  }
  return local_res18[0];
}

