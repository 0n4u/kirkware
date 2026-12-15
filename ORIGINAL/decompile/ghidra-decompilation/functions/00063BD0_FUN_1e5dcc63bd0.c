/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc63bd0
 * RVA: 0x63BD0
 * Ghidra symbol: FUN_1e5dcc63bd0
 * Signature: undefined FUN_1e5dcc63bd0(void)
 */

void FUN_1e5dcc63bd0(undefined8 param_1)

{
  longlong lVar1;
  longlong unaff_GS_OFFSET;
  undefined *local_18;
  undefined8 local_10;
  
  lVar1 = (ulonglong)_tls_index * 8;
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
      DAT_1e5dd76e518) {
    FUN_1e5dd09be68(&DAT_1e5dd76e518);
    if (DAT_1e5dd76e518 == -1) {
      local_18 = &DAT_1e5dd2622d8;
      local_10 = 0xf;
      DAT_1e5dd76e530 = FUN_1e5dcc52820(DAT_1e5dd3ea198,&local_18);
      _Init_thread_footer(&DAT_1e5dd76e518);
    }
  }
  FUN_1e5dcc56770(param_1);
  if (DAT_1e5dd76e530 != 0) {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
        DAT_1e5dd76e540) {
      FUN_1e5dd09be68(&DAT_1e5dd76e540);
      if (DAT_1e5dd76e540 == -1) {
        DAT_1e5dd76e538 = (code *)FUN_1e5dcc52a00(DAT_1e5dd76e530,1,5,1);
        _Init_thread_footer(&DAT_1e5dd76e540);
      }
    }
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
        DAT_1e5dd76e550) {
      FUN_1e5dd09be68(&DAT_1e5dd76e550);
      if (DAT_1e5dd76e550 == -1) {
        local_18 = &DAT_1e5dd2622c0;
        local_10 = 10;
        DAT_1e5dd76e520 = FUN_1e5dcc52820(DAT_1e5dd3ea198,&local_18);
        _Init_thread_footer(&DAT_1e5dd76e550);
      }
    }
    if (DAT_1e5dd76e520 != 0) {
      if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
          DAT_1e5dd76e528) {
        FUN_1e5dd09be68(&DAT_1e5dd76e528);
        if (DAT_1e5dd76e528 == -1) {
          DAT_1e5dd76e548 = FUN_1e5dcc52a00(DAT_1e5dd76e520 + 10,3,7,1);
          _Init_thread_footer(&DAT_1e5dd76e528);
        }
      }
      if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
          DAT_1e5dd76e50c) {
        FUN_1e5dd09be68(&DAT_1e5dd76e50c);
        if (DAT_1e5dd76e50c == -1) {
          DAT_1e5dd76e510 = FUN_1e5dcc52a00(DAT_1e5dd76e520,3,7,1);
          _Init_thread_footer(&DAT_1e5dd76e50c);
        }
      }
      (*DAT_1e5dd76e538)(param_1,&DAT_1e5dd2622cc,DAT_1e5dd76e548,DAT_1e5dd76e510);
    }
  }
  (*DAT_1e5dd3ea3c8)(param_1,"interstellar");
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"_VERSION");
  FUN_1e5dcc56810(param_1);
  return;
}

