/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03570
 * RVA: 0x3570
 * Ghidra symbol: FUN_1e5dcc03570
 * Signature: undefined FUN_1e5dcc03570(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc03570(void)

{
  DAT_1e5dd7697d0 = (char *)FUN_1e5dcc108e0(0x50);
  _DAT_1e5dd7697e0 = 0x43;
  DAT_1e5dd7697e8 = 0x4f;
  builtin_strncpy(DAT_1e5dd7697d0,
                  "secretservice.club - LDu\nHippity Hoppity Your Files Are My Property",0x44);
  atexit(FUN_1e5dd18b0e0);
  return;
}

