/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8bae0
 * RVA: 0x8BAE0
 * Ghidra symbol: FUN_1e5dcc8bae0
 * Signature: undefined FUN_1e5dcc8bae0(void)
 */

void FUN_1e5dcc8bae0(undefined8 *param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = FUN_1e5dcc8d2f0();
  if (iVar4 == 0) {
    return;
  }
  do {
    if (((iVar4 == 1) && (*(int *)((longlong)param_1 + 0x74) == 0)) &&
       ((*(uint *)(param_1 + 0x10) & 0x100000) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10();
    }
    if (*(int *)((longlong)param_1 + 0x7c) == 0x2d) {
      pcVar6 = (char *)*param_1;
      if (pcVar6 != (char *)param_1[2]) {
        if (((*pcVar6 == '\\') && (pcVar1 = pcVar6 + 1, pcVar1 != (char *)param_1[2])) &&
           ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((*pcVar1 == '(' || (*pcVar1 == ')')))) ||
            (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 == '{' || (*pcVar1 == '}'))))))))
        {
          pcVar6 = pcVar1;
        }
        *param_1 = pcVar6 + 1;
      }
      FUN_1e5dcc88f20(param_1);
      bVar2 = *(byte *)((longlong)param_1 + 0x74);
      iVar5 = FUN_1e5dcc8d2f0(param_1);
      if (iVar5 == 0) {
        if (iVar4 != 2) {
          FUN_1e5dcc8c1a0(param_1 + 8,bVar2);
        }
        FUN_1e5dcc8c1a0(param_1 + 8,0x2d);
        return;
      }
      if ((iVar4 == 2) || (iVar5 == 2)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc88f10();
      }
      bVar3 = *(byte *)((longlong)param_1 + 0x74);
      if ((*(uint *)(param_1 + 0xe) & 0x100) != 0) {
        bVar2 = (**(code **)(**(longlong **)(param_1[0xd] + 8) + 0x20))
                          (*(longlong **)(param_1[0xd] + 8),bVar2);
        bVar3 = (**(code **)(**(longlong **)(param_1[0xd] + 8) + 0x20))
                          (*(longlong **)(param_1[0xd] + 8),bVar3);
      }
      if (bVar3 < bVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc88f10();
      }
      FUN_1e5dcc8d500(param_1 + 8,bVar2,bVar3);
    }
    else if (iVar4 == 1) {
      FUN_1e5dcc8c1a0(param_1 + 8,*(undefined1 *)((longlong)param_1 + 0x74));
    }
    iVar4 = FUN_1e5dcc8d2f0(param_1);
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}

