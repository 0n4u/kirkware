/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc291c0
 * RVA: 0x291C0
 * Ghidra symbol: FUN_1e5dcc291c0
 * Signature: undefined FUN_1e5dcc291c0(void)
 */

bool FUN_1e5dcc291c0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = FUN_1e5dd0a02c8(param_1 + 0x58);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0xa4) != 0x7fffffff) {
    plVar1 = *(longlong **)(param_1 + 0x48);
    for (plVar3 = *(longlong **)(param_1 + 0x40); (plVar3 != plVar1 && (*plVar3 != param_2));
        plVar3 = plVar3 + 5) {
    }
    FUN_1e5dd0a02d0(param_1 + 0x58);
    return plVar3 != plVar1;
  }
  *(undefined4 *)(param_1 + 0xa4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

