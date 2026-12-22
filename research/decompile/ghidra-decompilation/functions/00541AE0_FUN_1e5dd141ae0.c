/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd141ae0
 * RVA: 0x541AE0
 * Ghidra symbol: FUN_1e5dd141ae0
 * Signature: undefined FUN_1e5dd141ae0(void)
 */

ulonglong FUN_1e5dd141ae0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  if ((param_1 == (longlong *)0x0) || (*param_1 == 0)) {
    return 0xffff8f00;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x169f,"=> read");
  if ((*(char *)(*param_1 + 9) != '\x01') ||
     ((uVar4 = FUN_1e5dd140f70(param_1), (int)uVar4 == 0 &&
      (((param_1[0xe] == 0 || (*(char *)(param_1[0xe] + 0xd) != '\x01')) ||
       (uVar4 = FUN_1e5dd140b10(param_1), (int)uVar4 == 0)))))) {
    uVar2 = FUN_1e5dd1443f0(param_1);
    if ((uVar2 != 0xffff9500) && (uVar2 != 0)) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x16c0,"ssl_check_ctr_renegotiate",uVar2);
      return (ulonglong)uVar2;
    }
    if ((int)param_1[1] != 0x1b) {
      uVar2 = FUN_1e5dd138d70(param_1);
      if ((uVar2 != 0xffff9500) && (uVar2 != 0)) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x16c9,"mbedtls_ssl_handshake",uVar2);
        return (ulonglong)uVar2;
      }
    }
    lVar1 = param_1[0x1e];
    while (lVar1 == 0) {
      if ((((code *)param_1[0x16] != (code *)0x0) &&
          (iVar3 = (*(code *)param_1[0x16])(param_1[0x14]), iVar3 == -1)) &&
         (uVar2 = *(uint *)(*param_1 + 0x150), param_1[0x15] != 0)) {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x123,"set_timer to %d ms",uVar2);
        (*(code *)param_1[0x15])(param_1[0x14],uVar2 >> 2,uVar2);
      }
      uVar2 = FUN_1e5dd141fb0(param_1,1);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 != 0) {
        if (uVar2 == 0xffff8d80) {
          return 0;
        }
        pcVar6 = "mbedtls_ssl_read_record";
        uVar5 = 0x16db;
LAB_1e5dd141d23:
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,uVar5,pcVar6,uVar2);
        return uVar4;
      }
      if ((param_1[0x20] == 0) && ((int)param_1[0x1f] == 0x17)) {
        uVar2 = FUN_1e5dd141fb0(param_1,1);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) {
          if (uVar2 == 0xffff8d80) {
            return 0;
          }
          pcVar6 = "mbedtls_ssl_read_record";
          uVar5 = 0x16e9;
          goto LAB_1e5dd141d23;
        }
      }
      iVar3 = (int)param_1[0x1f];
      if (iVar3 == 0x16) {
        uVar2 = FUN_1e5dd144da0(param_1);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) {
          uVar5 = 0x16f2;
          pcVar6 = "ssl_handle_hs_message_post_handshake";
          goto LAB_1e5dd141d23;
        }
      }
      else {
        if (((*(int *)((longlong)param_1 + 0xc) == 3) && (-1 < *(int *)(*param_1 + 0x15c))) &&
           (*(int *)(param_1 + 2) = (int)param_1[2] + 1,
           *(int *)(*param_1 + 0x15c) < (int)param_1[2])) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x1712,"renegotiation requested, but not honored by client");
          return 0xffff8900;
        }
        if (iVar3 == 0x15) {
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x171b,"ignoring non-fatal non-closure alert");
          return 0xffff9700;
        }
        if (iVar3 != 0x17) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x1720,"bad application data message");
          return 0xffff8900;
        }
        param_1[0x1e] = param_1[0x1d];
        if ((0x1a < (int)param_1[1]) && (param_1[0x15] != 0)) {
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x123,"set_timer to %d ms",0);
          (*(code *)param_1[0x15])(param_1[0x14],0,0);
        }
        if ((*(char *)(*param_1 + 8) == '\x01') && (*(int *)((longlong)param_1 + 0xc) == 3)) {
          uVar2 = FUN_1e5dd13ab50(param_1);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) {
            pcVar6 = "mbedtls_ssl_resend_hello_request";
            uVar5 = 0x1735;
            goto LAB_1e5dd141d23;
          }
        }
      }
      lVar1 = param_1[0x1e];
    }
    uVar4 = param_1[0x20];
    if (param_3 < (ulonglong)param_1[0x20]) {
      uVar4 = param_3;
    }
    if (param_3 != 0) {
      FUN_1e5dd16b4d0(param_2,lVar1,uVar4);
      param_1[0x20] = param_1[0x20] - uVar4;
    }
    FUN_1e5dd1016b0(param_1[0x1e],uVar4);
    if (param_1[0x20] == 0) {
      param_1[0x1e] = 0;
      *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
    }
    else {
      param_1[0x1e] = param_1[0x1e] + uVar4;
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x173f,"<= read");
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}

