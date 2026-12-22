/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05cff0
 * RVA: 0x45CFF0
 * Ghidra symbol: FUN_1e5dd05cff0
 * Signature: undefined FUN_1e5dd05cff0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dd05cff0(void)

{
  _SYSTEM_INFO local_38;
  
  GetSystemInfo(&local_38);
  _DAT_1e5dd2f7698 = (ulonglong)local_38.dwPageSize;
  if (_DAT_1e5dd2f7698 < 0x10) {
    FUN_1e5dd055d90();
  }
  FUN_1e5dd05a550(&DAT_1e5dd3e4178,0x10);
  return 0;
}

