/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6bd20
 * RVA: 0x6BD20
 * Ghidra symbol: FUN_1e5dcc6bd20
 * Signature: undefined FUN_1e5dcc6bd20(void)
 */

ulonglong * FUN_1e5dcc6bd20(ulonglong param_1,int param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  int local_res10;
  ulonglong *local_20;
  ulonglong *local_18;
  
  local_20 = (ulonglong *)(*(longlong *)(param_1 + 0x20) + -8);
  local_res10 = param_2;
  local_18 = local_20;
  while( true ) {
    if (local_20 <= (ulonglong *)(*(longlong *)(param_1 + 0x38) + 8)) {
      *param_3 = local_res10;
      return (ulonglong *)0x0;
    }
    if ((local_20[-1] & 0x7fffffffffff) == param_1) {
      local_res10 = local_res10 + 1;
    }
    if (local_res10 == 0) break;
    local_18 = local_20;
    if ((*local_20 & 3) == 0) {
      lVar1 = (ulonglong)((*(uint *)(*local_20 - 4) >> 8 & 0xff) + 2) * -8;
      local_res10 = local_res10 + -1;
    }
    else {
      iVar2 = local_res10 + -1;
      if ((*local_20 & 7) == 3) {
        iVar2 = local_res10;
      }
      local_res10 = iVar2;
      lVar1 = -(*local_20 & 0xfffffffffffffff8);
    }
    local_20 = (ulonglong *)((longlong)local_20 + lVar1);
  }
  *param_3 = (int)((longlong)local_18 - (longlong)local_20 >> 3);
  return local_20;
}

