/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce80d20
 * RVA: 0x280D20
 * Ghidra symbol: FUN_1e5dce80d20
 * Signature: undefined FUN_1e5dce80d20(void)
 */

void FUN_1e5dce80d20(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_1e5dd76e498;
  local_res10[0] = param_2;
  if (DAT_1e5dd76e498 != DAT_1e5dd76e4a0) {
    FUN_1e5dcc0f400(DAT_1e5dd76e498,param_1);
    *(undefined4 *)(lVar1 + 0x20) = param_2;
    DAT_1e5dd76e498 = DAT_1e5dd76e498 + 0x28;
    return;
  }
  FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498,param_1,local_res10);
  return;
}

