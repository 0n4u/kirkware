/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd088160
 * RVA: 0x488160
 * Ghidra symbol: FUN_1e5dd088160
 * Signature: undefined FUN_1e5dd088160(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd088160(longlong param_1,longlong param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined1 auStack_98 [32];
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 local_4c;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  uVar4 = FUN_1e5dd087bf0();
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  if ((code *)puVar2[2] != FUN_1e5dd088730) {
    FUN_1e5dd087a70(puVar2,uVar1);
  }
  puVar2[2] = FUN_1e5dd088730;
  if (param_2 == 0) {
    FUN_1e5dd087970(param_1);
    return 0xb;
  }
  puVar5 = (undefined4 *)*puVar2;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_1e5dd087470(0x5e0,uVar1);
    if (puVar5 == (undefined4 *)0x0) goto LAB_1e5dd088206;
    *puVar2 = puVar5;
    puVar2[3] = FUN_1e5dd0883c0;
    puVar2[4] = FUN_1e5dd0886d0;
    puVar2[8] = FUN_1e5dd088900;
    *(undefined8 *)(puVar5 + 0x4a) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 2) = 0;
    *(undefined8 *)(puVar5 + 4) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 6) = 0;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 10) = 0;
    *(undefined8 *)(puVar5 + 0xc) = 0;
    *(undefined8 *)(puVar5 + 0xe) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x12) = 0;
    *(undefined8 *)(puVar5 + 0x14) = 0;
    *(undefined8 *)(puVar5 + 0x5e) = 0;
    *(undefined8 *)(puVar5 + 0x60) = 0xffffffffffffffff;
    *(undefined8 *)(puVar5 + 0x62) = 0;
    *(undefined8 *)(puVar5 + 100) = 0;
    *(undefined8 *)(puVar5 + 0x66) = 0;
    *(undefined8 *)(puVar5 + 0x68) = 0;
    *(undefined8 *)(puVar5 + 0x6a) = 0;
    *(undefined8 *)(puVar5 + 0x6c) = 0;
    *(undefined8 *)(puVar5 + 0x6e) = 0;
    *(undefined8 *)(puVar5 + 0x70) = 0;
    *(undefined8 *)(puVar5 + 0x72) = 0;
  }
  *puVar5 = 0;
  puVar5[0x16] = 0;
  puVar5[0x18] = param_3;
  FUN_1e5dd08abf0(*(undefined8 *)(puVar5 + 0x72),uVar1);
  lVar6 = FUN_1e5dd08ac70(uVar1);
  *(longlong *)(puVar5 + 0x72) = lVar6;
  if (lVar6 != 0) {
    local_78[0] = 0;
    local_70 = 0;
    local_64 = 0;
    uStack_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_68 = param_3;
    uVar3 = FUN_1e5dd08a180(local_78,puVar5 + 0x78);
    if (uVar3 == 0) {
      *(undefined8 *)(puVar5 + 0x74) = 0;
      *(undefined8 *)(puVar5 + 0x76) = 0xc;
      uVar3 = FUN_1e5dd088900(puVar5,uVar1,param_2,0);
      if (uVar3 == 0) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 0x60) = 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 0x61) = 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 0x62) = 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 100) = 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 99) = 1;
        return 0;
      }
    }
    FUN_1e5dd087970(param_1);
    return (ulonglong)uVar3;
  }
LAB_1e5dd088206:
  FUN_1e5dd087970(param_1);
  return 5;
}

