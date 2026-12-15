/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bd734
 * RVA: 0x4BD734
 * Ghidra symbol: FUN_1e5dd0bd734
 * Signature: undefined FUN_1e5dd0bd734(void)
 */

void FUN_1e5dd0bd734(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  
  lVar2 = FUN_1e5dd0be3e4();
  if (param_1 == *(longlong *)(lVar2 + 0x58)) {
    lVar2 = FUN_1e5dd0be3e4();
    lVar2 = *(longlong *)(lVar2 + 0x58);
    while (lVar2 != 0) {
      lVar1 = *(longlong *)(lVar2 + 8);
      bVar3 = param_1 == lVar2;
      lVar2 = lVar1;
      if (bVar3) {
        lVar2 = FUN_1e5dd0be3e4();
        *(longlong *)(lVar2 + 0x58) = lVar1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

