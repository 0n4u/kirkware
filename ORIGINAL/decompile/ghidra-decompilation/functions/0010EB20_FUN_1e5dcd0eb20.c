/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0eb20
 * RVA: 0x10EB20
 * Ghidra symbol: FUN_1e5dcd0eb20
 * Signature: undefined FUN_1e5dcd0eb20(void)
 */

void FUN_1e5dcd0eb20(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong *local_18;
  char local_10;
  
  lVar2 = *param_1;
  if (*(int *)(lVar2 + 0x78) == 0) {
    FUN_1e5dcd14b10(*(undefined8 *)(lVar2 + 0x58));
    *(undefined4 *)(lVar2 + 0x78) = 1;
  }
  plVar3 = *(longlong **)param_1[1];
  if ((plVar3 == (longlong *)0x0) ||
     ((cVar1 = (char)((longlong *)param_1[1])[1], cVar1 != '\0' &&
      (((char)plVar3[0x17] != '\0' || ((cVar1 != '\0' && ((char)plVar3[0x17] != '\0')))))))) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd9190(4);
  }
  local_18 = plVar3 + 4;
  local_10 = 0;
  iVar4 = FUN_1e5dd0a02c8(local_18);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)((longlong)plVar3 + 0x6c) != 0x7fffffff) {
    local_10 = '\x01';
    if (*(char *)((longlong)plVar3 + 0xc1) == '\0') {
      *(undefined4 *)((longlong)plVar3 + 0xc) = 1;
      (**(code **)(*plVar3 + 0x28))(plVar3,&local_18,0);
      if (local_10 != '\0') {
        FUN_1e5dd0a02d0(local_18);
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd9190(3);
  }
  *(undefined4 *)((longlong)plVar3 + 0x6c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

