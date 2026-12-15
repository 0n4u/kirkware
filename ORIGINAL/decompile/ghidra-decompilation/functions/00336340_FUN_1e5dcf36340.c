/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf36340
 * RVA: 0x336340
 * Ghidra symbol: FUN_1e5dcf36340
 * Signature: undefined FUN_1e5dcf36340(void)
 */

undefined8 FUN_1e5dcf36340(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong unaff_GS_OFFSET;
  
  uVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar2 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar1);
  if (param_1 == lVar2) {
    return 0;
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd7813a8) &&
     (FUN_1e5dd09be68(&DAT_1e5dd7813a8), DAT_1e5dd7813a8 == -1)) {
    DAT_1e5dd7814f8 =
         FUN_1e5dcf21e20("client.dll","B0 ? 48 83 C4 ? 5B C3 CC CC CC CC CC CC CC 48 89 7C 24 ??");
    _Init_thread_footer(&DAT_1e5dd7813a8);
  }
  return 1;
}

