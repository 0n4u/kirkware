/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc65940
 * RVA: 0x65940
 * Ghidra symbol: FUN_1e5dcc65940
 * Signature: undefined FUN_1e5dcc65940(void)
 */

longlong *
FUN_1e5dcc65940(longlong *param_1,longlong *param_2,longlong param_3,int param_4,undefined4 param_5)

{
  longlong lVar1;
  longlong local_28 [4];
  
  if (param_4 == 1) {
    local_28[0] = (param_1[0x16] - (longlong)*(int *)param_1[10]) + param_1[0x15] + param_3;
  }
  else {
    if (param_4 == 2) {
      FUN_1e5dcc17240(local_28,
                      "Cannot seek from the end position on a compressed stream (the size is not known in advance)."
                     );
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_28,&DAT_1e5dd2f1b08);
    }
    local_28[0] = 0;
    if (param_4 == 0) {
      local_28[0] = param_3;
    }
  }
  lVar1 = param_1[0x15] + (param_1[0x16] - (longlong)*(int *)param_1[10]);
  if (local_28[0] == lVar1) {
    *param_2 = lVar1;
    param_2[1] = 0;
    param_2[2] = 0;
    return param_2;
  }
  local_28[1] = 0;
  local_28[2] = 0;
  (**(code **)(*param_1 + 0x58))(param_1,param_2,local_28,param_5);
  return param_2;
}

