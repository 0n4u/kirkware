/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b0550
 * RVA: 0x4B0550
 * Ghidra symbol: FUN_1e5dd0b0550
 * Signature: undefined FUN_1e5dd0b0550(void)
 */

undefined8 FUN_1e5dd0b0550(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = FUN_1e5dd0a02c8(param_1 + 0x78);
  do {
    if (iVar4 != 0) {
LAB_1e5dd0b066b:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)(param_1 + 0xc4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc4) = 0x7ffffffe;
LAB_1e5dd0b0660:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    lVar1 = *(longlong *)(param_1 + 0x60);
    lVar2 = *(longlong *)(param_1 + 0x68);
    FUN_1e5dd0a02d0(param_1 + 0x78);
    if ((lVar1 == lVar2) || (*(char *)(param_1 + 0x358) != '\0')) {
      return 1;
    }
    iVar4 = FUN_1e5dd0b1ff0(*(undefined8 *)(param_1 + 0xe0),10);
    if (iVar4 == 3) {
      iVar4 = FUN_1e5dd0a02c8(param_1 + 0xe8);
      if (iVar4 == 0) {
        if (*(int *)(param_1 + 0x134) != 0x7fffffff) {
          (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x18))();
          FUN_1e5dd0a02d0(param_1 + 0xe8);
          FUN_1e5dd0b1930(param_1,1);
          return 0;
        }
        *(undefined4 *)(param_1 + 0x134) = 0x7ffffffe;
        goto LAB_1e5dd0b0660;
      }
      goto LAB_1e5dd0b066b;
    }
    if ((iVar4 == 1) && (cVar3 = FUN_1e5dd0b15e0(param_1), cVar3 == '\0')) {
      return 0;
    }
    iVar4 = FUN_1e5dd0a02c8(param_1 + 0x78);
  } while( true );
}

