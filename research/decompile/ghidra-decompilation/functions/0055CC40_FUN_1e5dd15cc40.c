/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15cc40
 * RVA: 0x55CC40
 * Ghidra symbol: FUN_1e5dd15cc40
 * Signature: undefined FUN_1e5dd15cc40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd15cc40(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined1 auStack_118 [32];
  ulonglong *local_f8;
  undefined1 *local_f0;
  ulonglong local_e8;
  longlong local_e0;
  undefined8 local_d8;
  ulonglong local_c8 [2];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  lVar2 = *(longlong *)(param_1 + 0x70);
  local_f8 = (ulonglong *)0x1e5dd223bb8;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x6dc);
  bVar1 = *(byte *)(*(longlong *)(lVar2 + 0x10) + 0x11);
  local_f8 = local_c8;
  uVar4 = FUN_1e5dd138490(param_1,bVar1,local_b8,0x40);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar5 = 0x10;
  uVar6 = bVar1 | 0x2000000;
  lVar3 = *(longlong *)(param_1 + 0x68);
  uVar4 = uVar5;
  if (uVar6 != 0x2000003) {
    if (uVar6 == 0x2000004) {
      uVar4 = 0x14;
    }
    else if (uVar6 == 0x2000005) {
      uVar4 = 0x14;
    }
    else if (uVar6 == 0x2000008) {
      uVar4 = 0x1c;
    }
    else if (uVar6 == 0x2000009) {
      uVar4 = 0x20;
    }
    else if (uVar6 == 0x200000a) {
      uVar4 = 0x30;
    }
    else if (uVar6 == 0x200000b) {
      uVar4 = 0x40;
    }
    else if (uVar6 == 0x200000c) {
      uVar4 = 0x1c;
    }
    else if (uVar6 == 0x200000d) {
      uVar4 = 0x20;
    }
    else if (uVar6 == 0x2000010) {
      uVar4 = 0x1c;
    }
    else if (uVar6 == 0x2000011) {
      uVar4 = 0x20;
    }
    else if (uVar6 == 0x2000012) {
      uVar4 = 0x30;
    }
    else {
      uVar4 = 0;
      if (uVar6 == 0x2000013) {
        uVar4 = 0x40;
      }
    }
  }
  if (0x40 < local_c8[0]) {
    return 0xffff9400;
  }
  FUN_1e5dd16b4d0(local_78,local_b8,local_c8[0]);
  local_e0 = lVar3 + 0x1ac;
  local_f0 = local_78;
  local_e8 = local_c8[0];
  local_f8 = (ulonglong *)0xa;
  local_d8 = uVar4;
  uVar4 = FUN_1e5dd15dc90(uVar6,lVar2 + 0xce8,uVar4,
                          "res masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                         );
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  FUN_1e5dd1016b0(lVar2 + 0xce8,0x40);
  uVar6 = bVar1 | 0x2000000;
  if (uVar6 == 0x2000003) goto LAB_1e5dd15cec4;
  if ((uVar6 == 0x2000004) || (uVar6 == 0x2000005)) {
    uVar5 = 0x14;
    goto LAB_1e5dd15cec4;
  }
  if (uVar6 == 0x2000008) goto LAB_1e5dd15ce96;
  if (uVar6 == 0x2000009) goto LAB_1e5dd15cea4;
  if (uVar6 == 0x200000a) {
LAB_1e5dd15ceb2:
    uVar5 = 0x30;
    goto LAB_1e5dd15cec4;
  }
  if (uVar6 == 0x200000b) {
    uVar5 = 0x40;
    goto LAB_1e5dd15cec4;
  }
  if (uVar6 == 0x200000c) {
LAB_1e5dd15ce96:
    uVar5 = 0x1c;
  }
  else {
    if (uVar6 != 0x200000d) {
      if (uVar6 == 0x2000010) goto LAB_1e5dd15ce96;
      if (uVar6 != 0x2000011) {
        if (uVar6 != 0x2000012) {
          uVar5 = 0;
          if (uVar6 == 0x2000013) {
            uVar5 = 0x40;
          }
          goto LAB_1e5dd15cec4;
        }
        goto LAB_1e5dd15ceb2;
      }
    }
LAB_1e5dd15cea4:
    uVar5 = 0x20;
  }
LAB_1e5dd15cec4:
  local_f0 = (undefined1 *)(*(longlong *)(param_1 + 0x68) + 0x1ac);
  local_f8 = (ulonglong *)0x1e5dd223bf0;
  local_e8 = uVar5;
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x6f7);
  local_f8 = (ulonglong *)0x1e5dd223c10;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x6fa);
  return 0;
}

