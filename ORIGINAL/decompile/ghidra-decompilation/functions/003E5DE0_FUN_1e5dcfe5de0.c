/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe5de0
 * RVA: 0x3E5DE0
 * Ghidra symbol: FUN_1e5dcfe5de0
 * Signature: undefined FUN_1e5dcfe5de0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dcfe5de0(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = DAT_1e5dd3e4010 + 1;
  bVar3 = DAT_1e5dd3e4010 == 0;
  DAT_1e5dd3e4010 = iVar2;
  uVar1 = _DAT_1e5dd3e4014;
  if (bVar3) {
    if (param_2 != '\0') {
      PTR__malloc_base_1e5dd2f6d98 = _malloc_base;
      PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0 = thunk_FUN_1e5dd0e06e0;
      PTR__realloc_base_1e5dd2f6da8 = _realloc_base;
      PTR_FUN_1e5dd2f6db0 = FUN_1e5dd0cd020;
      PTR__calloc_base_1e5dd2f6db8 = _calloc_base;
      PTR_FUN_1e5dd2f6dc0 = FUN_1e5dd0d4350;
    }
    iVar2 = FUN_1e5dcc15a70();
    if ((((iVar2 != 0) || (iVar2 = FUN_1e5dcfecd20(), iVar2 == 0)) ||
        (iVar2 = FUN_1e5dd0063a0(param_1), iVar2 != 0)) ||
       (iVar2 = FUN_1e5dcc15a70(), uVar1 = param_1, iVar2 != 0)) {
      DAT_1e5dd3e4010 = DAT_1e5dd3e4010 + -1;
      return 2;
    }
  }
  _DAT_1e5dd3e4014 = uVar1;
  return 0;
}

