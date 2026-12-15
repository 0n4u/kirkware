/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6b910
 * RVA: 0x6B910
 * Ghidra symbol: FUN_1e5dcc6b910
 * Signature: undefined FUN_1e5dcc6b910(void)
 */

void FUN_1e5dcc6b910(undefined8 param_1)

{
  longlong lVar1;
  longlong unaff_GS_OFFSET;
  undefined *local_18;
  undefined8 local_10;
  
  lVar1 = (ulonglong)_tls_index * 8;
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
      DAT_1e5dd76e580) {
    FUN_1e5dd09be68(&DAT_1e5dd76e580);
    if (DAT_1e5dd76e580 == -1) {
      local_18 = &DAT_1e5dd2622d8;
      local_10 = 0xf;
      DAT_1e5dd76e558 = FUN_1e5dcc52820(DAT_1e5dd3ea198,&local_18);
      _Init_thread_footer(&DAT_1e5dd76e580);
    }
  }
  FUN_1e5dcc56770(param_1);
  if (DAT_1e5dd76e558 != 0) {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
        DAT_1e5dd76e560) {
      FUN_1e5dd09be68(&DAT_1e5dd76e560);
      if (DAT_1e5dd76e560 == -1) {
        DAT_1e5dd76e590 = (code *)FUN_1e5dcc52a00(DAT_1e5dd76e558,1,5,1);
        _Init_thread_footer(&DAT_1e5dd76e560);
      }
    }
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
        DAT_1e5dd76e554) {
      FUN_1e5dd09be68(&DAT_1e5dd76e554);
      if (DAT_1e5dd76e554 == -1) {
        local_18 = &DAT_1e5dd262a88;
        local_10 = 10;
        DAT_1e5dd76e588 = FUN_1e5dcc52820(DAT_1e5dd3ea198,&local_18);
        _Init_thread_footer(&DAT_1e5dd76e554);
      }
    }
    if (DAT_1e5dd76e588 != 0) {
      if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
          DAT_1e5dd76e570) {
        FUN_1e5dd09be68(&DAT_1e5dd76e570);
        if (DAT_1e5dd76e570 == -1) {
          DAT_1e5dd76e578 = FUN_1e5dcc52a00(DAT_1e5dd76e588 + 10,3,7,1);
          _Init_thread_footer(&DAT_1e5dd76e570);
        }
      }
      if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + lVar1) + 0x10) <
          DAT_1e5dd76e564) {
        FUN_1e5dd09be68(&DAT_1e5dd76e564);
        if (DAT_1e5dd76e564 == -1) {
          DAT_1e5dd76e568 = FUN_1e5dcc52a00(DAT_1e5dd76e588,3,7,1);
          _Init_thread_footer(&DAT_1e5dd76e564);
        }
      }
      (*DAT_1e5dd76e590)(param_1,"coroutine",DAT_1e5dd76e578,DAT_1e5dd76e568);
    }
  }
  FUN_1e5dcc56810(param_1);
  return;
}

