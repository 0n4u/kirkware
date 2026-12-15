/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd088730
 * RVA: 0x488730
 * Ghidra symbol: FUN_1e5dd088730
 * Signature: undefined FUN_1e5dd088730(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd088730(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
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
  if ((code *)param_1[2] != FUN_1e5dd088730) {
    FUN_1e5dd087a70();
  }
  param_1[2] = FUN_1e5dd088730;
  if (param_3 == 0) {
    return 0xb;
  }
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_1e5dd087470(0x5e0,param_2);
    if (puVar1 == (undefined4 *)0x0) {
      return 5;
    }
    *param_1 = puVar1;
    param_1[3] = FUN_1e5dd0883c0;
    param_1[4] = FUN_1e5dd0886d0;
    param_1[8] = FUN_1e5dd088900;
    *(undefined8 *)(puVar1 + 0x4a) = 0xffffffffffffffff;
    *(undefined8 *)(puVar1 + 2) = 0;
    *(undefined8 *)(puVar1 + 4) = 0xffffffffffffffff;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0;
    *(undefined8 *)(puVar1 + 0xe) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 0x12) = 0;
    *(undefined8 *)(puVar1 + 0x14) = 0;
    *(undefined8 *)(puVar1 + 0x5e) = 0;
    *(undefined8 *)(puVar1 + 0x60) = 0xffffffffffffffff;
    *(undefined8 *)(puVar1 + 0x62) = 0;
    *(undefined8 *)(puVar1 + 100) = 0;
    *(undefined8 *)(puVar1 + 0x66) = 0;
    *(undefined8 *)(puVar1 + 0x68) = 0;
    *(undefined8 *)(puVar1 + 0x6a) = 0;
    *(undefined8 *)(puVar1 + 0x6c) = 0;
    *(undefined8 *)(puVar1 + 0x6e) = 0;
    *(undefined8 *)(puVar1 + 0x70) = 0;
    *(undefined8 *)(puVar1 + 0x72) = 0;
  }
  *puVar1 = 0;
  puVar1[0x16] = 0;
  puVar1[0x18] = param_4;
  FUN_1e5dd08abf0(*(undefined8 *)(puVar1 + 0x72),param_2);
  lVar2 = FUN_1e5dd08ac70(param_2);
  *(longlong *)(puVar1 + 0x72) = lVar2;
  if (lVar2 == 0) {
    return 5;
  }
  local_78[0] = 0;
  local_70 = 0;
  local_64 = 0;
  uStack_5c = 0;
  local_54 = 0;
  local_4c = 0;
  local_68 = param_4;
  uVar3 = FUN_1e5dd08a180(local_78,puVar1 + 0x78);
  if ((int)uVar3 == 0) {
    *(undefined8 *)(puVar1 + 0x74) = 0;
    *(undefined8 *)(puVar1 + 0x76) = 0xc;
    uVar3 = FUN_1e5dd088900(puVar1,param_2,param_3,0);
    return uVar3;
  }
  return uVar3;
}

