/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15cf70
 * RVA: 0x55CF70
 * Ghidra symbol: FUN_1e5dd15cf70
 * Signature: undefined FUN_1e5dd15cf70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd15cf70(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                   int param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_128 [32];
  char *local_108;
  undefined1 *local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8 [2];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  uVar1 = param_2 & 0xff | 0x2000000;
  if (uVar1 == 0x2000003) {
    uVar4 = 0x10;
  }
  else if (uVar1 == 0x2000004) {
    uVar4 = 0x14;
  }
  else if (uVar1 == 0x2000005) {
    uVar4 = 0x14;
  }
  else if (uVar1 == 0x2000008) {
    uVar4 = 0x1c;
  }
  else if (uVar1 == 0x2000009) {
    uVar4 = 0x20;
  }
  else if (uVar1 == 0x200000a) {
    uVar4 = 0x30;
  }
  else if (uVar1 == 0x200000b) {
    uVar4 = 0x40;
  }
  else if (uVar1 == 0x200000c) {
    uVar4 = 0x1c;
  }
  else if (uVar1 == 0x200000d) {
    uVar4 = 0x20;
  }
  else if (uVar1 == 0x2000010) {
    uVar4 = 0x1c;
  }
  else if (uVar1 == 0x2000011) {
    uVar4 = 0x20;
  }
  else if (uVar1 == 0x2000012) {
    uVar4 = 0x30;
  }
  else {
    uVar4 = 0;
    if (uVar1 == 0x2000013) {
      uVar4 = 0x40;
    }
  }
  if ((param_2 & 0x7f000000) == 0x2000000) {
    local_108 = local_c8;
    iVar2 = FUN_1e5dd15d890(param_2,0);
    if (iVar2 == 0) {
      local_100 = local_c8;
      local_108 = "mbedtls_ssl_tls13_create_psk_binder";
      local_f8 = uVar4;
      FUN_1e5dd159150(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x36f);
      pcVar3 = "res binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
      ;
      if (param_5 != 1) {
        pcVar3 = 
        "ext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
        ;
      }
      local_e8 = local_88;
      local_f0 = 0;
      local_f8 = 0;
      local_100 = (undefined1 *)0x0;
      local_108 = (char *)0xa;
      local_e0 = uVar4;
      iVar2 = FUN_1e5dd15d690(param_2,local_c8,uVar4,pcVar3);
      local_108 = "Derive Early Secret with \'res binder\'";
      if (param_5 != 1) {
        local_108 = "Derive Early Secret with \'ext binder\'";
      }
      uVar4 = 0x378;
      if (param_5 != 1) {
        uVar4 = 0x380;
      }
      FUN_1e5dd1599b0(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,uVar4);
      if (iVar2 == 0) {
        local_108 = (char *)local_d8;
        iVar2 = FUN_1e5dd15e400(param_2,local_88,param_6,param_7);
        if (iVar2 == 0) {
          local_f8 = local_d8[0];
          local_100 = (undefined1 *)param_7;
          local_108 = "psk binder";
          FUN_1e5dd159150(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                          ,0x393);
        }
      }
      else {
        local_100 = (undefined1 *)CONCAT44(local_100._4_4_,iVar2);
        local_108 = "mbedtls_ssl_tls13_derive_secret";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                        ,900);
      }
    }
    else {
      local_100 = (undefined1 *)CONCAT44(local_100._4_4_,iVar2);
      local_108 = "mbedtls_ssl_tls13_evolve_secret";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x36a);
    }
    FUN_1e5dd1016b0(local_c8,0x40);
    FUN_1e5dd1016b0(local_88,0x40);
  }
  else {
    iVar2 = -0x6c00;
  }
  return iVar2;
}

