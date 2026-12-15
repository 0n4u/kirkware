/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd175e50
 * RVA: 0x575E50
 * Ghidra symbol: FUN_1e5dd175e50
 * Signature: undefined FUN_1e5dd175e50(void)
 */

void FUN_1e5dd175e50(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x80);
  uVar2 = FUN_1e5dcc0eab0(lVar1);
  FUN_1e5dccd8010(uVar2);
  lVar1 = FUN_1e5dcc0eaa0(lVar1 + 8);
  for (lVar4 = FUN_1e5dcc0eab0(); lVar4 != lVar1; lVar4 = lVar4 + 0x10) {
    cVar3 = FUN_1e5dcc29060(lVar4);
    if (cVar3 != '\0') {
      FUN_1e5dccd9060(lVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(0,0);
}

