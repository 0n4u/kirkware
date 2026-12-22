/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04480
 * RVA: 0x104480
 * Ghidra symbol: FUN_1e5dcd04480
 * Signature: undefined FUN_1e5dcd04480(void)
 */

void FUN_1e5dcd04480(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong *local_38;
  char local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  plVar1 = (longlong *)*param_1;
  if ((plVar1 == (longlong *)0x0) || (((char)param_1[1] != '\0' && ((char)plVar1[0x17] != '\0')))) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd9190(4);
  }
  local_28 = 0;
  uStack_20 = 0;
  FUN_1e5dd0a2448(&local_28);
  local_38 = plVar1 + 4;
  local_30 = 0;
  iVar2 = FUN_1e5dd0a02c8(local_38);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)((longlong)plVar1 + 0x6c) != 0x7fffffff) {
    local_30 = '\x01';
    local_48 = 0;
    uStack_40 = 0;
    FUN_1e5dd0a2448(&local_48,&local_28);
    if (*(char *)((longlong)plVar1 + 0xc1) == '\0') {
      thunk_FUN_1e5dd0a1d10(plVar1 + 2,&local_48);
      (**(code **)(*plVar1 + 0x28))(plVar1,&local_38,0);
      FUN_1e5dd0a2538(&local_48);
      if (local_30 != '\0') {
        FUN_1e5dd0a02d0(local_38);
      }
      FUN_1e5dd0a2538(&local_28);
      FUN_1e5dd0a2538(param_2);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd9190(3);
  }
  *(undefined4 *)((longlong)plVar1 + 0x6c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

