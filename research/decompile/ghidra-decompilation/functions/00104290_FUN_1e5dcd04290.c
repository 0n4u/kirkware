/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04290
 * RVA: 0x104290
 * Ghidra symbol: FUN_1e5dcd04290
 * Signature: undefined FUN_1e5dcd04290(void)
 */

longlong FUN_1e5dcd04290(longlong *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *local_28;
  char local_20;
  undefined1 local_18 [16];
  
  local_28 = param_1 + 4;
  local_20 = '\0';
  iVar3 = FUN_1e5dd0a02c8(local_28);
  if (iVar3 == 0) {
    if (*(int *)((longlong)param_1 + 0x6c) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1 + 0x6c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    local_20 = '\x01';
    if ((param_2 != '\0') && ((char)param_1[0x17] != '\0')) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd9190(2);
    }
    cVar2 = FUN_1e5dd0a26c4(param_1 + 2);
    if (cVar2 != '\0') {
      uVar4 = FUN_1e5dccd5fc0(local_18,param_1 + 2);
      FUN_1e5dccd6010(uVar4);
      pcVar1 = (code *)swi(3);
      lVar5 = (*pcVar1)();
      return lVar5;
    }
    *(undefined1 *)(param_1 + 0x17) = 1;
    if (*(char *)((longlong)param_1 + 0xc2) == '\0') {
      *(undefined1 *)((longlong)param_1 + 0xc2) = 1;
      (**(code **)(*param_1 + 0x20))(param_1,&local_28);
    }
    iVar3 = *(int *)((longlong)param_1 + 0xbc);
    while (iVar3 == 0) {
      FUN_1e5dd0a2950(param_1 + 0xe,local_28);
      iVar3 = *(int *)((longlong)param_1 + 0xbc);
    }
    cVar2 = FUN_1e5dd0a26c4(param_1 + 2);
    if (cVar2 == '\0') {
      if (local_20 != '\0') {
        FUN_1e5dd0a02d0(local_28);
      }
      return (longlong)param_1 + 0xc;
    }
    uVar4 = FUN_1e5dccd5fc0(local_18,param_1 + 2);
    FUN_1e5dccd6010(uVar4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

