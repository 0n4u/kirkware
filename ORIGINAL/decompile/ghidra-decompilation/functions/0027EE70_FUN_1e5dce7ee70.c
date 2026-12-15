/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7ee70
 * RVA: 0x27EE70
 * Ghidra symbol: FUN_1e5dce7ee70
 * Signature: undefined FUN_1e5dce7ee70(void)
 */

void FUN_1e5dce7ee70(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined4 local_res18 [4];
  
  lVar1 = DAT_1e5dd76e498;
  local_res18[0] = 3;
  if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
    FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498,param_2,local_res18);
  }
  else {
    FUN_1e5dcc0f400(DAT_1e5dd76e498);
    *(undefined4 *)(lVar1 + 0x20) = 3;
    DAT_1e5dd76e498 = DAT_1e5dd76e498 + 0x28;
  }
  return;
}

