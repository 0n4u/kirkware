/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0428
 * RVA: 0x4A0428
 * Ghidra symbol: FUN_1e5dd0a0428
 * Signature: undefined FUN_1e5dd0a0428(void)
 */

void FUN_1e5dd0a0428(void)

{
  DWORD DVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  longlong *plVar5;
  
  puVar3 = &DAT_1e5dd3e4970;
  DVar1 = GetCurrentThreadId();
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd2f8c00);
  if (iVar2 != 0) {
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
    iVar2 = *(int *)(puVar3 + 800);
    if (iVar2 != 0) {
      plVar5 = (longlong *)(puVar3 + 0x10);
      do {
        if (0x13 < lVar4) break;
        if ((*plVar5 != 0) && (*(DWORD *)(plVar5 + -1) == DVar1)) {
          if ((undefined4 *)plVar5[2] != (undefined4 *)0x0) {
            *(undefined4 *)plVar5[2] = 1;
          }
          FUN_1e5dd0a02d0(*plVar5);
          FUN_1e5dd0a2848(plVar5[1]);
          *plVar5 = 0;
          *(int *)(puVar3 + 800) = *(int *)(puVar3 + 800) + -1;
          iVar2 = *(int *)(puVar3 + 800);
        }
        lVar4 = lVar4 + 1;
        plVar5 = plVar5 + 5;
      } while (iVar2 != 0);
    }
    puVar3 = *(undefined **)(puVar3 + 0x328);
    if (puVar3 == (undefined *)0x0) {
      FUN_1e5dd0a02d0(&DAT_1e5dd2f8c00);
      return;
    }
  } while( true );
}

