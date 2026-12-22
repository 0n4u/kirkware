/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15d270
 * RVA: 0x55D270
 * Ghidra symbol: FUN_1e5dd15d270
 * Signature: undefined FUN_1e5dd15d270(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd15d270(uint param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
               longlong param_5)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined1 *local_b0;
  ulonglong local_a8;
  longlong local_a0;
  ulonglong local_98;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  uVar3 = param_1 & 0xff | 0x2000000;
  if (uVar3 == 0x2000003) {
    uVar4 = 0x10;
  }
  else if (uVar3 == 0x2000004) {
    uVar4 = 0x14;
  }
  else if (uVar3 == 0x2000005) {
    uVar4 = 0x14;
  }
  else if (uVar3 == 0x2000008) {
    uVar4 = 0x1c;
  }
  else if (uVar3 == 0x2000009) {
    uVar4 = 0x20;
  }
  else if (uVar3 == 0x200000a) {
    uVar4 = 0x30;
  }
  else if (uVar3 == 0x200000b) {
    uVar4 = 0x40;
  }
  else if (uVar3 == 0x200000c) {
    uVar4 = 0x1c;
  }
  else if (uVar3 == 0x200000d) {
    uVar4 = 0x20;
  }
  else if (uVar3 == 0x2000010) {
    uVar4 = 0x1c;
  }
  else if (uVar3 == 0x2000011) {
    uVar4 = 0x20;
  }
  else if (uVar3 == 0x2000012) {
    uVar4 = 0x30;
  }
  else {
    uVar1 = 0;
    if (uVar3 == 0x2000013) {
      uVar1 = 0x40;
    }
    uVar4 = (ulonglong)uVar1;
  }
  if (((param_1 & 0x7f000000) == 0x2000000) && (param_4 < 0x41)) {
    FUN_1e5dd16b4d0(local_88,param_3,param_4);
    local_b0 = local_88;
    local_a0 = param_5;
    local_b8 = 0xc;
    local_a8 = param_4;
    local_98 = uVar4;
    uVar2 = FUN_1e5dd15dc90(param_1,param_2,uVar4,
                            "c ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                           );
    if ((int)uVar2 == 0) {
      FUN_1e5dd16b4d0(local_88,param_3,param_4);
      local_a0 = param_5 + 0x40;
      local_b0 = local_88;
      local_b8 = 0xc;
      local_a8 = param_4;
      local_98 = uVar4;
      uVar2 = FUN_1e5dd15dc90(param_1,param_2,uVar4,
                              "s ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                             );
      if ((int)uVar2 == 0) {
        FUN_1e5dd16b4d0(local_88,param_3,param_4);
        local_a0 = param_5 + 0x80;
        local_b0 = local_88;
        local_b8 = 10;
        local_a8 = param_4;
        local_98 = uVar4;
        uVar2 = FUN_1e5dd15dc90(param_1,param_2,uVar4,
                                "exp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                               );
      }
    }
  }
  else {
    uVar2 = 0xffff9400;
  }
  return uVar2;
}

