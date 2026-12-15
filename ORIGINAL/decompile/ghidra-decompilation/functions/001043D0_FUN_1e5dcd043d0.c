/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd043d0
 * RVA: 0x1043D0
 * Ghidra symbol: FUN_1e5dcd043d0
 * Signature: undefined FUN_1e5dcd043d0(void)
 */

void FUN_1e5dcd043d0(longlong *param_1)

{
  int iVar1;
  longlong *local_18;
  char local_10;
  
  local_18 = param_1 + 4;
  local_10 = 0;
  iVar1 = FUN_1e5dd0a02c8(local_18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)((longlong)param_1 + 0x6c) != 0x7fffffff) {
    local_10 = '\x01';
    if (*(char *)((longlong)param_1 + 0xc2) == '\0') {
      *(undefined1 *)((longlong)param_1 + 0xc2) = 1;
      (**(code **)(*param_1 + 0x20))(param_1,&local_18);
    }
    iVar1 = *(int *)((longlong)param_1 + 0xbc);
    while (iVar1 == 0) {
      FUN_1e5dd0a2950(param_1 + 0xe,local_18);
      iVar1 = *(int *)((longlong)param_1 + 0xbc);
    }
    if (local_10 != '\0') {
      FUN_1e5dd0a02d0(local_18);
    }
    return;
  }
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

