/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aa810
 * RVA: 0x4AA810
 * Ghidra symbol: FUN_1e5dd0aa810
 * Signature: undefined FUN_1e5dd0aa810(void)
 */

void FUN_1e5dd0aa810(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = FUN_1e5dd0a02c8(param_1 + 0x538);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x584) != 0x7fffffff) {
    plVar3 = (longlong *)(param_1 + 0x470);
    if (plVar3 != param_2) {
      lVar1 = *plVar3;
      FUN_1e5dcd0b010(plVar3,plVar3,*(undefined8 *)(lVar1 + 8));
      *(longlong *)(lVar1 + 8) = lVar1;
      *(longlong *)lVar1 = lVar1;
      *(longlong *)(lVar1 + 0x10) = lVar1;
      *(undefined8 *)(param_1 + 0x478) = 0;
      FUN_1e5dd0a70d0(plVar3,param_2);
    }
    FUN_1e5dd0a02d0(param_1 + 0x538);
    return;
  }
  *(undefined4 *)(param_1 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

