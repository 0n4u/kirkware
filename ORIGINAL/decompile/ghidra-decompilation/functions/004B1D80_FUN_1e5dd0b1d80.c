/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1d80
 * RVA: 0x4B1D80
 * Ghidra symbol: FUN_1e5dd0b1d80
 * Signature: undefined FUN_1e5dd0b1d80(void)
 */

undefined8 * FUN_1e5dd0b1d80(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1e5dd1f3940;
  iVar2 = FUN_1e5dd0a02c8(param_1 + 2);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)((longlong)param_1 + 0x5c) != 0x7fffffff) {
    if (*(int *)(param_1 + 1) != -1) {
      closesocket((longlong)*(int *)(param_1 + 1));
      LOCK();
      *(undefined4 *)(param_1 + 1) = 0xffffffff;
      UNLOCK();
    }
    FUN_1e5dd0a02d0(param_1 + 2);
    puVar1 = (undefined8 *)param_1[0xc];
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    _guard_check_icall(param_1 + 2);
    if ((param_2 & 1) != 0) {
      thunk_FUN_1e5dcd2e250(param_1,0x68);
    }
    return param_1;
  }
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

