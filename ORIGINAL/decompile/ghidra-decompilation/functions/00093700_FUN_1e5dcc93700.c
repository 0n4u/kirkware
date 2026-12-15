/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc93700
 * RVA: 0x93700
 * Ghidra symbol: FUN_1e5dcc93700
 * Signature: undefined FUN_1e5dcc93700(void)
 */

longlong FUN_1e5dcc93700(void)

{
  undefined1 *puVar1;
  HMODULE pHVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong unaff_GS_OFFSET;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [24];
  
  lVar4 = DAT_1e5dd3ea5e0;
  if (DAT_1e5dd3ea5e0 == 0) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76e674) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76e674), DAT_1e5dd76e674 == -1)) {
      puVar1 = (undefined1 *)FUN_1e5dcc19db0(local_28,&DAT_1e5dd263bf0);
      puVar5 = local_48;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      pHVar2 = GetModuleHandleA("client");
      puVar1 = local_48;
      puVar5 = local_38;
      for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      DAT_1e5dd76e688 = FUN_1e5dcc52820(pHVar2,local_38);
      _Init_thread_footer(&DAT_1e5dd76e674);
    }
    if (DAT_1e5dd76e688 == 0) {
      lVar4 = 0;
    }
    else {
      puVar3 = (undefined8 *)FUN_1e5dcc52a00(DAT_1e5dd76e688,3,7,1);
      DAT_1e5dd3ea5e0 = *(longlong *)*puVar3;
      lVar4 = DAT_1e5dd3ea5e0;
    }
  }
  return lVar4;
}

