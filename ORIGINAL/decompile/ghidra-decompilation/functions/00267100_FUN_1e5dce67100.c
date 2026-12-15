/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67100
 * RVA: 0x267100
 * Ghidra symbol: FUN_1e5dce67100
 * Signature: undefined FUN_1e5dce67100(void)
 */

undefined8 FUN_1e5dce67100(undefined8 param_1)

{
  int iVar1;
  longlong unaff_GS_OFFSET;
  
  iVar1 = FUN_1e5dd0a02c8(&DAT_1e5dd2fac70);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2facbc != 0x7fffffff) {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                0x10) < DAT_1e5dd76bda4) {
      FUN_1e5dd09be68(&DAT_1e5dd76bda4);
      if (DAT_1e5dd76bda4 == -1) {
        atexit(FUN_1e5dd18c1b0);
        _Init_thread_footer(&DAT_1e5dd76bda4);
      }
    }
    FUN_1e5dcc0f400(param_1,&DAT_1e5dd2fabe0);
    FUN_1e5dd0a02d0(&DAT_1e5dd2fac70);
    return param_1;
  }
  DAT_1e5dd2facbc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

