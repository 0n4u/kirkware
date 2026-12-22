/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f9cf0
 * RVA: 0x4F9CF0
 * Ghidra symbol: FUN_1e5dd0f9cf0
 * Signature: undefined FUN_1e5dd0f9cf0(void)
 */

void FUN_1e5dd0f9cf0(void)

{
  if ((DAT_1e5dd3e6390 & 4) != 0) {
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 & 0xfb;
  }
  if ((DAT_1e5dd3e6390 & 2) != 0) {
    FUN_1e5dd117170();
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 & 0xfd;
  }
  if (DAT_1e5dd3e6391 != '\0') {
    FUN_1e5dd0f96f0(&DAT_1e5dd3e66e8);
    (*DAT_1e5dd3e63a0)(&DAT_1e5dd3e63a8);
  }
  DAT_1e5dd3e6391 = 0;
  FUN_1e5dd1016b0(&DAT_1e5dd3e6398,0x4a8);
  if ((DAT_1e5dd3e6390 & 1) != 0) {
    DAT_1e5dd3e6390 = DAT_1e5dd3e6390 & 0xfe;
  }
  return;
}

