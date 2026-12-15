/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b15e0
 * RVA: 0x4B15E0
 * Ghidra symbol: FUN_1e5dd0b15e0
 * Signature: undefined FUN_1e5dd0b15e0(void)
 */

undefined8 FUN_1e5dd0b15e0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  iVar3 = FUN_1e5dd0a02c8(param_1 + 0x78);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0xc4) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xc4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  if (*(longlong *)(param_1 + 0x68) != *(longlong *)(param_1 + 0x60)) {
    do {
      iVar3 = FUN_1e5dd0a02c8(param_1 + 0xe8);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      if (*(int *)(param_1 + 0x134) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x134) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      lVar4 = (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x20))
                        (*(longlong **)(param_1 + 0xe0),*(longlong *)(param_1 + 0x60),
                         *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60));
      FUN_1e5dd0a02d0(param_1 + 0xe8);
      if ((lVar4 < 0) && (cVar2 = FUN_1e5dd0b2010(), cVar2 != '\0')) break;
      if (lVar4 < 1) {
        FUN_1e5dd0adbb0(param_1);
        if (*(int *)(param_1 + 0x138) != 0) {
          FUN_1e5dd0b1930(param_1,1);
        }
        uVar5 = 0;
        goto LAB_1e5dd0b16bf;
      }
      lVar1 = *(longlong *)(param_1 + 0x60);
      lVar4 = lVar1 + lVar4;
      if (lVar1 != lVar4) {
        lVar6 = *(longlong *)(param_1 + 0x68) - lVar4;
        FUN_1e5dd16b4d0(lVar1,lVar4,lVar6);
        *(longlong *)(param_1 + 0x68) = lVar6 + lVar1;
      }
    } while (*(longlong *)(param_1 + 0x68) != *(longlong *)(param_1 + 0x60));
  }
  uVar5 = 1;
LAB_1e5dd0b16bf:
  FUN_1e5dd0a02d0(param_1 + 0x78);
  return uVar5;
}

