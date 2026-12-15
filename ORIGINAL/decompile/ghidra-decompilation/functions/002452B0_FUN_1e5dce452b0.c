/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce452b0
 * RVA: 0x2452B0
 * Ghidra symbol: FUN_1e5dce452b0
 * Signature: undefined FUN_1e5dce452b0(void)
 */

undefined8 * FUN_1e5dce452b0(void)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd76bda8) {
    FUN_1e5dd09be68(&DAT_1e5dd76bda8);
    if (DAT_1e5dd76bda8 == -1) {
      atexit(FUN_1e5dd18c050);
      _Init_thread_footer(&DAT_1e5dd76bda8);
    }
  }
  return &DAT_1e5dd76bdb0;
}

