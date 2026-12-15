/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc052fc
 * RVA: 0x52FC
 * Ghidra symbol: FUN_1e5dcc052fc
 * Signature: undefined FUN_1e5dcc052fc(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc052fc(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1e5dd0cbfc0(0);
  FUN_1e5dcc3b770(&DAT_1e5dd3e4e40);
  _DAT_1e5dd3e4e40 = &PTR_FUN_1e5dd1f2de8;
  FUN_1e5dcc87f10(&DAT_1e5dd3e4e40,uVar1,0);
  atexit(FUN_1e5dd18e3a0);
  return;
}

