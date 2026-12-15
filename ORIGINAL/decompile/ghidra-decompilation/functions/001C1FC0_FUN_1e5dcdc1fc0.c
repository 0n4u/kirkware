/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc1fc0
 * RVA: 0x1C1FC0
 * Ghidra symbol: FUN_1e5dcdc1fc0
 * Signature: undefined FUN_1e5dcdc1fc0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1e5dcdc1fc0(void)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd76e800) {
    FUN_1e5dd09be68(&DAT_1e5dd76e800);
    if (DAT_1e5dd76e800 == -1) {
      DAT_1e5dd76e868 = 0;
      _DAT_1e5dd76e870 = 0;
      DAT_1e5dd76e878 = 0;
      _DAT_1e5dd76e880 = 0;
      _DAT_1e5dd76e810 = 0;
      uRam000001e5dd76e818 = 0;
      DAT_1e5dd76e850 = 0;
      _DAT_1e5dd76e820 = 0;
      uRam000001e5dd76e828 = 0;
      _DAT_1e5dd76e830 = 0;
      uRam000001e5dd76e838 = 0;
      _DAT_1e5dd76e840 = 0;
      uRam000001e5dd76e848 = 0;
      atexit(FUN_1e5dd18bcb0);
      _Init_thread_footer(&DAT_1e5dd76e800);
      return &DAT_1e5dd76e810;
    }
  }
  return &DAT_1e5dd76e810;
}

