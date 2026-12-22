/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf609b0
 * RVA: 0x3609B0
 * Ghidra symbol: FUN_1e5dcf609b0
 * Signature: undefined FUN_1e5dcf609b0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1e5dcf609b0(void)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd3e3d80) {
    FUN_1e5dd09be68(&DAT_1e5dd3e3d80);
    if (DAT_1e5dd3e3d80 == -1) {
      _DAT_1e5dd3e3d30 = 0;
      _DAT_1e5dd3e3d38 = 0;
      _DAT_1e5dd3e3d40 = 0;
      _DAT_1e5dd3e3d78 = 0;
      _DAT_1e5dd3e3d48 = 0;
      uRam000001e5dd3e3d50 = 0;
      _DAT_1e5dd3e3d58 = 0;
      uRam000001e5dd3e3d60 = 0;
      _DAT_1e5dd3e3d68 = 0;
      uRam000001e5dd3e3d70 = 0;
      FUN_1e5dd0a02b0(&DAT_1e5dd3e3d30,2);
      atexit(FUN_1e5dd18e1a0);
      _Init_thread_footer(&DAT_1e5dd3e3d80);
      return &DAT_1e5dd3e3d30;
    }
  }
  return &DAT_1e5dd3e3d30;
}

