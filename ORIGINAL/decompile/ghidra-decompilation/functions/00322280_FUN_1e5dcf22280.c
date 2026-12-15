/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf22280
 * RVA: 0x322280
 * Ghidra symbol: FUN_1e5dcf22280
 * Signature: undefined FUN_1e5dcf22280(void)
 */

undefined8 FUN_1e5dcf22280(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_GS_OFFSET;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd7813e0) {
    FUN_1e5dd09be68(&DAT_1e5dd7813e0);
    if (DAT_1e5dd7813e0 == -1) {
      uStack_30 = 0xff2252284470b19a;
      local_28 = 0xb4bb7b2b1c5f12df;
      uStack_20 = 0x8f9bc6fa88d7262c;
      local_18 = 0x9118253dd346e6c1;
      uStack_10 = 0xe517899cfcd7d66e;
      uStack_70 = 0xff2252284470b19a;
      local_38 = 0x33952ff9e7dd3ecd;
      local_68 = 0x4335203938203834;
      uStack_60 = 0x3735203f20343220;
      local_48 = 0x31;
      uStack_40 = 0;
      local_78 = 0x33952ff9e7dd3ecd;
      local_88 = 0x642e746e65696c63;
      uStack_80 = 0x6c6c;
      local_58 = 0x4520333820383420;
      uStack_50 = 0x32203138203f2043;
      DAT_1e5dd7814a8 = (code *)FUN_1e5dcf21e20(&local_88,&local_68);
      _Init_thread_footer(&DAT_1e5dd7813e0);
    }
  }
  (*DAT_1e5dd7814a8)(param_1,param_2);
  return param_1;
}

