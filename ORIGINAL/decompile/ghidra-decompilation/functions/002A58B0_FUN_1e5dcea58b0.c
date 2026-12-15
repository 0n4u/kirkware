/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea58b0
 * RVA: 0x2A58B0
 * Ghidra symbol: FUN_1e5dcea58b0
 * Signature: undefined FUN_1e5dcea58b0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcea5925) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcea58b0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa500);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2fa54c == 0x7fffffff) {
    DAT_1e5dd2fa54c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  LOCK();
  UNLOCK();
  if (DAT_1e5dd40a940 == 0) {
    DAT_1e5dd40a948 = 1;
    _DAT_1e5dd40a950 = &DAT_1e5dd3ea940;
    DAT_1e5dd40a940 = 0;
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa500);
    return;
  }
  iVar1 = 1;
LAB_1e5dcea5900:
  do {
    iVar2 = iVar1;
    if (iVar1 != 0) {
      do {
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (0x3f < iVar1) {
        iVar1 = 0x40;
        goto LAB_1e5dcea5900;
      }
    }
    iVar1 = iVar1 * 2;
  } while( true );
}

