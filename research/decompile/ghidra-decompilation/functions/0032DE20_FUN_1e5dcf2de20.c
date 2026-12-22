/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2de20
 * RVA: 0x32DE20
 * Ghidra symbol: FUN_1e5dcf2de20
 * Signature: undefined FUN_1e5dcf2de20(void)
 */

void FUN_1e5dcf2de20(undefined8 param_1)

{
  longlong lVar1;
  longlong unaff_GS_OFFSET;
  undefined *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd7813e4) {
    FUN_1e5dd09be68(&DAT_1e5dd7813e4);
    if (DAT_1e5dd7813e4 == -1) {
      uStack_20 = 0;
      local_18 = 5;
      local_10 = 0xf;
      local_28 = 0x3234317830;
      local_38 = &DAT_1e5dd281ed8;
      local_30 = 9;
      lVar1 = FUN_1e5dcf21ba0("client",&local_38,&local_28);
      DAT_1e5dd7813b0 = (code *)(lVar1 + 5 + (longlong)*(int *)(lVar1 + 1));
      _Init_thread_footer(&DAT_1e5dd7813e4);
    }
  }
  if (DAT_1e5dd7813b0 == (code *)0x0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf2de7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd7813b0)(param_1);
  return;
}

