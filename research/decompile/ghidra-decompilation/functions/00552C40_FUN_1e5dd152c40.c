/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152c40
 * RVA: 0x552C40
 * Ghidra symbol: FUN_1e5dd152c40
 * Signature: undefined FUN_1e5dd152c40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd152c40(undefined8 param_1,byte *param_2,byte *param_3,undefined4 param_4,
                         uint param_5,undefined8 param_6,undefined8 param_7,ulonglong *param_8)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  byte bVar4;
  undefined1 auStack_d8 [32];
  char *local_b8;
  byte *local_b0;
  byte *local_a8;
  undefined8 local_98 [2];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  local_98[0] = 0;
  uVar1 = param_5 & 0xff | 0x2000000;
  *param_8 = 0;
  if (uVar1 == 0x2000003) {
    bVar4 = 0x10;
  }
  else if (uVar1 == 0x2000004) {
    bVar4 = 0x14;
  }
  else if (uVar1 == 0x2000005) {
    bVar4 = 0x14;
  }
  else if (uVar1 == 0x2000008) {
    bVar4 = 0x1c;
  }
  else if (uVar1 == 0x2000009) {
    bVar4 = 0x20;
  }
  else if (uVar1 == 0x200000a) {
    bVar4 = 0x30;
  }
  else {
    bVar4 = 0x40;
    if (uVar1 != 0x200000b) {
      if (uVar1 == 0x200000c) {
        bVar4 = 0x1c;
      }
      else if (uVar1 == 0x200000d) {
        bVar4 = 0x20;
      }
      else if (uVar1 == 0x2000010) {
        bVar4 = 0x1c;
      }
      else if (uVar1 == 0x2000011) {
        bVar4 = 0x20;
      }
      else if (uVar1 == 0x2000012) {
        bVar4 = 0x30;
      }
      else {
        bVar4 = 0;
        if (uVar1 == 0x2000013) {
          bVar4 = 0x40;
        }
      }
    }
  }
  if ((param_3 < param_2) ||
     (uVar1 = bVar4 + 1, (ulonglong)((longlong)param_3 - (longlong)param_2) < (ulonglong)uVar1)) {
    uVar3 = 0xffff9600;
  }
  else {
    *param_2 = bVar4;
    local_b8 = (char *)local_98;
    uVar3 = FUN_1e5dd138490(param_1,param_5 & 0xff,local_88);
    if ((int)uVar3 == 0) {
      local_a8 = param_2 + 1;
      local_b0 = local_88;
      local_b8 = (char *)CONCAT44(local_b8._4_4_,param_4);
      uVar2 = FUN_1e5dd15cf70(param_1,param_5,param_6,param_7);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        local_b8 = "write binder";
        local_b0 = param_2;
        local_a8 = (byte *)(ulonglong)uVar1;
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x360);
        uVar3 = 0;
        *param_8 = (ulonglong)uVar1;
      }
      else {
        local_b0 = (byte *)CONCAT44(local_b0._4_4_,uVar2);
        local_b8 = "mbedtls_ssl_tls13_create_psk_binder";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x35d);
      }
    }
  }
  return uVar3;
}

