/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9060
 * RVA: 0xD9060
 * Ghidra symbol: FUN_1e5dccd9060
 * Signature: undefined FUN_1e5dccd9060(void)
 */

void FUN_1e5dccd9060(undefined8 *param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(1);
  }
  DVar1 = *(DWORD *)(param_1 + 1);
  DVar2 = GetCurrentThreadId();
  if (DVar1 != DVar2) {
    local_18 = *(undefined4 *)param_1;
    uStack_14 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_10 = *(undefined4 *)(param_1 + 1);
    uStack_c = *(undefined4 *)((longlong)param_1 + 0xc);
    iVar3 = FUN_1e5dd0a06d8(&local_18,0);
    if (iVar3 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

