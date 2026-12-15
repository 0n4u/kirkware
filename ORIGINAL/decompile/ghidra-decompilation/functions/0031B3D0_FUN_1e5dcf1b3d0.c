/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b3d0
 * RVA: 0x31B3D0
 * Ghidra symbol: FUN_1e5dcf1b3d0
 * Signature: undefined FUN_1e5dcf1b3d0(void)
 */

void FUN_1e5dcf1b3d0(void)

{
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
  
  local_58 = 0xd92b59043ce35db;
  local_38 = 0x8eb900c27f0a4cad;
  uStack_30 = 0xb59e41632b9c527e;
  local_28 = 0x6b15aad400711abf;
  uStack_20 = 0xb1a040517cac450;
  uStack_50 = 0x2524cc9189b14a0c;
  local_a8 = 0x642e746e65696c63;
  uStack_a0 = 0x6c6c;
  local_48 = 0xd92b59043ce35db;
  uStack_40 = 0x2524cc9189b14a0c;
  local_18 = 0x73c07b56a2147141;
  local_98 = 0x4335203938203834;
  uStack_90 = 0x3834203f20343220;
  local_88 = 0x3220433620393820;
  uStack_80 = 0x38203834203f2034;
  uStack_10 = 0x418ceae7145f38a2;
  local_68 = 0x3033204345203338;
  uStack_60 = 0x353020464620;
  local_78 = 0x2034322034372039;
  uStack_70 = 0x203834203735203f;
  DAT_1e5dd76ba50 = FUN_1e5dcf48e30(&local_98,&local_a8);
  if (DAT_1e5dd76ba50 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
  }
  FUN_1e5dcf00360();
  FUN_1e5dcf003f0(DAT_1e5dd76ba50,FUN_1e5dcf1b370,&DAT_1e5dd76ba48);
  FUN_1e5dcf00870(DAT_1e5dd76ba50,1);
  return;
}

