/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7510
 * RVA: 0xD7510
 * Ghidra symbol: FUN_1e5dccd7510
 * Signature: undefined FUN_1e5dccd7510(void)
 */

void FUN_1e5dccd7510(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = 0xc;
  plVar1 = param_1;
  do {
    if (*plVar1 != 0) {
      FUN_1e5dd0cd420();
    }
    plVar1 = plVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_1e5dd0a2538(param_1 + 0xd);
  return;
}

