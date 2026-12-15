/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b630
 * RVA: 0x31B630
 * Ghidra symbol: FUN_1e5dcf1b630
 * Signature: undefined FUN_1e5dcf1b630(void)
 */

void FUN_1e5dcf1b630(void)

{
  longlong lVar1;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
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
  
  uStack_60 = 0x2524cc9189b14a0c;
  local_48 = 0x8eb900c27f0a4cad;
  uStack_40 = 0xb59e41632b9c527e;
  local_38 = 0x6b15aad400711abf;
  uStack_30 = 0xb1a040517cac450;
  local_28 = 0x73c07b56a2147141;
  uStack_50 = 0x2524cc9189b14a0c;
  uStack_20 = 0x418ceae7145f38a2;
  local_a8 = 0x2034372030302030;
  uStack_a0 = 0x203942203038203f;
  uStack_10 = 0x3a0f106941a400b4;
  local_68 = 0xd92b59043ce35db;
  local_c8 = 0x642e746e65696c63;
  uStack_c0 = 0x6c6c;
  local_58 = 0xd92b59043ce35db;
  local_b8 = 0x4346203942203038;
  uStack_b0 = 0x3020303020343320;
  local_98 = 0x3030203433204446;
  uStack_90 = 0x3720303020303020;
  local_18 = 0xc18621082635d723;
  local_78 = 0x3343203043;
  uStack_70 = 0;
  local_88 = 0x30203042203f2035;
  uStack_80 = 0x2032332033432031;
  lVar1 = FUN_1e5dcf48e30(&local_b8,&local_c8);
  if (lVar1 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  DAT_1e5dd76ba60 = lVar1;
  FUN_1e5dcf003f0(lVar1,FUN_1e5dcf1b5d0,&DAT_1e5dd76ba58);
  FUN_1e5dcf00870(DAT_1e5dd76ba60,1);
  return;
}

