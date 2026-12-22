/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29110
 * RVA: 0x29110
 * Ghidra symbol: FUN_1e5dcc29110
 * Signature: undefined FUN_1e5dcc29110(void)
 */

void FUN_1e5dcc29110(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  LOCK();
  DAT_1e5dd76ccb8 = 1;
  UNLOCK();
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd76cc28);
  lVar1 = DAT_1e5dd76cc18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd76cc74 != 0x7fffffff) {
    lVar3 = DAT_1e5dd76cc10;
    if (DAT_1e5dd76cc10 != DAT_1e5dd76cc18) {
      do {
        FUN_1e5dcc10ce0(lVar3 + 8);
        lVar3 = lVar3 + 0x28;
      } while (lVar3 != lVar1);
      DAT_1e5dd76cc18 = DAT_1e5dd76cc10;
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd76cc28);
    return;
  }
  DAT_1e5dd76cc74 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

