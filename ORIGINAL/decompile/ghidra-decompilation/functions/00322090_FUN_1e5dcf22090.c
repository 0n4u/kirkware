/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf22090
 * RVA: 0x322090
 * Ghidra symbol: FUN_1e5dcf22090
 * Signature: undefined FUN_1e5dcf22090(void)
 */

void FUN_1e5dcf22090(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong unaff_GS_OFFSET;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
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
              0x10) < DAT_1e5dd781458) {
    FUN_1e5dd09be68();
    if (DAT_1e5dd781458 == -1) {
      local_48 = 0x33952ff9e7dd3ecd;
      local_38 = 0xb4bb7b2b1c5f12df;
      uStack_30 = 0x8f9bc6fa88d7262c;
      local_28 = 0x9118253dd346e6c1;
      uStack_20 = 0xe517899cfcd7d66e;
      local_88 = 0x3420363520313420;
      uStack_80 = 0x2038342037352031;
      local_18 = 0x99c2f5bf39fa4073;
      uStack_10 = 0x1b8a707e8d05ce10;
      uStack_40 = 0xff2252284470b19a;
      local_98 = 0x4336203938203834;
      uStack_90 = 0x3635203f20343220;
      local_78 = 0x203f204345203338;
      uStack_70 = 0x3945204238203934;
      local_58 = 0x33952ff9e7dd3ecd;
      uStack_50 = 0xff2252284470b19a;
      local_a8 = 0x642e746e65696c63;
      uStack_a0 = 0x6c6c;
      local_68 = 0;
      uStack_60 = 0;
      DAT_1e5dd7813d8 = (code *)FUN_1e5dcf21e20(&local_a8,&local_98);
      _Init_thread_footer();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf2210d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd7813d8)(param_1,param_2,param_3,0);
  return;
}

