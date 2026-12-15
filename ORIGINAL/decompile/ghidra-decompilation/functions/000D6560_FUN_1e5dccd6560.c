/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6560
 * RVA: 0xD6560
 * Ghidra symbol: FUN_1e5dccd6560
 * Signature: undefined FUN_1e5dccd6560(void)
 */

undefined ** FUN_1e5dccd6560(void)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd76e6ec) {
    FUN_1e5dd09be68(&DAT_1e5dd76e6ec);
    if (DAT_1e5dd76e6ec == -1) {
      atexit(FUN_1e5dd18ad70);
      _Init_thread_footer(&DAT_1e5dd76e6ec);
    }
  }
  return &PTR_PTR_1e5dd2fab20;
}

