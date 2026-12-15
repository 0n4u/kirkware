/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6340
 * RVA: 0xD6340
 * Ghidra symbol: FUN_1e5dccd6340
 * Signature: undefined FUN_1e5dccd6340(void)
 */

undefined ** FUN_1e5dccd6340(void)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd76e6e4) {
    FUN_1e5dd09be68(&DAT_1e5dd76e6e4);
    if (DAT_1e5dd76e6e4 == -1) {
      atexit(FUN_1e5dd18ad60);
      _Init_thread_footer(&DAT_1e5dd76e6e4);
    }
  }
  return &PTR_PTR_1e5dd2fab10;
}

