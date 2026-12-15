/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe2080
 * RVA: 0x3E2080
 * Ghidra symbol: FUN_1e5dcfe2080
 * Signature: undefined FUN_1e5dcfe2080(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1e5dcfe2080(void)

{
  int iVar1;
  undefined **ppuVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  thunk_FUN_1e5dd00e8e0(&DAT_1e5dd3e3fc0,0x50);
  _DAT_1e5dd2f6ce8 = &DAT_1e5dd3e3fc0;
  _DAT_1e5dd2f6cf8 = FUN_1e5dcf4e2f0();
  lVar4 = 0;
  ppuVar2 = &PTR_s_alt_svc_1e5dd1ae2b0;
  do {
    if (((code *)ppuVar2[1] == (code *)0x0) ||
       (iVar1 = (*(code *)ppuVar2[1])(&DAT_1e5dd2f6cc0), iVar1 != 0)) {
      uVar3 = uVar3 | *(uint *)(ppuVar2 + 2);
      (&DAT_1e5dd3e3e10)[lVar4] = *ppuVar2;
      lVar4 = lVar4 + 1;
    }
    ppuVar2 = ppuVar2 + 3;
  } while (*ppuVar2 != (undefined *)0x0);
  (&DAT_1e5dd3e3e10)[lVar4] = 0;
  _DAT_1e5dd2f6ce0 = uVar3;
  return &DAT_1e5dd2f6cc0;
}

