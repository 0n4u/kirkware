/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1bb40
 * RVA: 0x31BB40
 * Ghidra symbol: FUN_1e5dcf1bb40
 * Signature: undefined FUN_1e5dcf1bb40(void)
 */

void FUN_1e5dcf1bb40(void)

{
  longlong lVar1;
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
  
  uStack_50 = 0x2524cc9189b14a0c;
  local_38 = 0x8eb900c27f0a4cad;
  uStack_30 = 0xb59e41632b9c527e;
  local_28 = 0x6b15aad400711abf;
  uStack_40 = 0x2524cc9189b14a0c;
  uStack_20 = 0xb1a040517cac450;
  local_88 = 0x203f203f20443020;
  uStack_80 = 0x38203834203f203f;
  uStack_10 = 0x418ceae7145f38a2;
  local_58 = 0xd92b59043ce35db;
  local_a8 = 0x642e746e65696c63;
  uStack_a0 = 0x6c6c;
  local_48 = 0xd92b59043ce35db;
  local_98 = 0x4345203338203834;
  uStack_90 = 0x4238203834203f20;
  local_18 = 0x73c07b56a2147141;
  local_68 = 0x3135;
  uStack_60 = 0;
  local_78 = 0x2034372039432035;
  uStack_70 = 0x204438203834203f;
  lVar1 = FUN_1e5dcf48e30(&local_98,&local_a8);
  if (lVar1 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  DAT_1e5dd76ba68 = lVar1;
  FUN_1e5dcf003f0(lVar1,FUN_1e5dcf1baf0,&DAT_1e5dd40a9c0);
  FUN_1e5dcf00870(DAT_1e5dd76ba68,1);
  return;
}

