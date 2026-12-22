/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0624
 * RVA: 0x4A0624
 * Ghidra symbol: FUN_1e5dd0a0624
 * Signature: undefined FUN_1e5dd0a0624(void)
 */

void FUN_1e5dd0a0624(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined *puVar3;
  longlong lVar4;
  
  puVar3 = &DAT_1e5dd3e4970;
  iVar1 = FUN_1e5dd0a02c8(&DAT_1e5dd2f8c00);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2f8c4c == 0x7fffffff) {
    DAT_1e5dd2f8c4c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  do {
    lVar4 = 0;
    iVar1 = *(int *)(puVar3 + 800);
    if (iVar1 != 0) {
      plVar2 = (longlong *)(puVar3 + 0x10);
      do {
        if (0x13 < lVar4) break;
        if (*plVar2 == param_1) {
          *plVar2 = 0;
          *(int *)(puVar3 + 800) = *(int *)(puVar3 + 800) + -1;
          iVar1 = *(int *)(puVar3 + 800);
        }
        lVar4 = lVar4 + 1;
        plVar2 = plVar2 + 5;
      } while (iVar1 != 0);
    }
    puVar3 = *(undefined **)(puVar3 + 0x328);
    if (puVar3 == (undefined *)0x0) {
      FUN_1e5dd0a02d0(&DAT_1e5dd2f8c00);
      return;
    }
  } while( true );
}

