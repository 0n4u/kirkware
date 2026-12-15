/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd153190
 * RVA: 0x553190
 * Ghidra symbol: FUN_1e5dd153190
 * Signature: undefined FUN_1e5dd153190(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd153190(longlong *param_1)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 auStack_88 [32];
  char *local_68;
  longlong local_60;
  undefined8 local_58;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  undefined1 local_30 [32];
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  iVar3 = (int)param_1[1];
  if ((iVar3 == 0x1b) || (param_1[0xe] == 0)) {
    return -0x7100;
  }
  local_60 = FUN_1e5dd158fc0(iVar3);
  local_58 = CONCAT44(local_58._4_4_,iVar3);
  local_68 = "tls13 server state: %s(%d)";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xd86);
  switch((int)param_1[1]) {
  case 0:
    *(undefined4 *)(param_1 + 1) = 1;
    goto LAB_1e5dd153233;
  case 1:
    iVar3 = FUN_1e5dd156ad0(param_1);
    if (iVar3 != 0) {
      local_60 = CONCAT44(local_60._4_4_,iVar3);
      local_68 = "ssl_tls13_process_client_hello";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xd92);
    }
    break;
  case 2:
    local_68 = "=> write server hello";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x975);
    lVar1 = param_1[0xe];
    iVar3 = (**(code **)(*param_1 + 0x38))(*(undefined8 *)(*param_1 + 0x40),lVar1 + 0x868,0x20);
    if (iVar3 == 0) {
      local_58 = 0x20;
      local_68 = "server hello, random bytes";
      local_60 = lVar1 + 0x868;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x7e8);
      uVar4 = FUN_1e5dd0d5d34(0);
      *(undefined8 *)(param_1[0xd] + 8) = uVar4;
      iVar3 = FUN_1e5dd142920(param_1,2,&local_40,&local_38);
      if (iVar3 == 0) {
        local_68 = (char *)((ulonglong)local_68 & 0xffffffff00000000);
        iVar3 = FUN_1e5dd157480(param_1,local_40,local_38 + local_40,&local_48);
        if (((iVar3 == 0) && (iVar3 = FUN_1e5dd136da0(param_1,2,local_40,local_48), iVar3 == 0)) &&
           (iVar3 = FUN_1e5dd140ab0(param_1,local_38,local_48), iVar3 == 0)) {
          iVar3 = FUN_1e5dd15cb00(param_1);
          if (iVar3 == 0) {
            iVar3 = 0;
            *(undefined4 *)(param_1 + 1) = 0x18;
          }
          else {
            local_60 = CONCAT44(local_60._4_4_,iVar3);
            local_68 = "mbedtls_ssl_tls13_compute_handshake_transform";
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x967);
          }
        }
      }
    }
    else {
      local_60 = CONCAT44(local_60._4_4_,iVar3);
      local_68 = "f_rng";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x7e3);
    }
    local_68 = "<= write server hello";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x996);
    break;
  case 3:
    iVar3 = FUN_1e5dd156450(param_1);
    if ((iVar3 != 0) ||
       ((((param_1[0xe] == 0 ||
          (plVar5 = *(longlong **)(param_1[0xe] + 0x6a8), plVar5 == (longlong *)0x0)) &&
         (plVar5 = *(longlong **)(*param_1 + 0xd0), plVar5 == (longlong *)0x0)) || (*plVar5 == 0))))
    {
      local_68 = "No certificate available.";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xaea);
      FUN_1e5dd141770(param_1,0x28,0xffff9200);
      return -0x6e00;
    }
    iVar3 = FUN_1e5dd15b5d0(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(undefined4 *)(param_1 + 1) = 9;
    goto LAB_1e5dd153233;
  default:
    local_60 = CONCAT44(local_60._4_4_,(int)param_1[1]);
    local_68 = "invalid state %d";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xe11);
    iVar3 = -0x7080;
    break;
  case 5:
    iVar3 = FUN_1e5dd156dd0(param_1);
    break;
  case 7:
    iVar3 = FUN_1e5dd15ad20(param_1);
    if (iVar3 == 0) {
      if (*(longlong *)(param_1[0xd] + 0x70) == 0) {
        local_68 = "skip parse certificate verify";
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0xde6);
        *(undefined4 *)(param_1 + 1) = 0xb;
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0x15;
      }
    }
    break;
  case 9:
    iVar3 = FUN_1e5dd15b870(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(undefined4 *)(param_1 + 1) = 0xd;
    goto LAB_1e5dd153233;
  case 0xb:
    iVar3 = FUN_1e5dd15b1d0(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd15cc40(param_1);
    if (iVar3 != 0) {
      local_60 = CONCAT44(local_60._4_4_,iVar3);
      local_68 = "mbedtls_ssl_tls13_compute_resumption_master_secret";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xc0e);
    }
    *(undefined4 *)(param_1 + 1) = 0xf;
    goto LAB_1e5dd153233;
  case 0xd:
    iVar3 = FUN_1e5dd15ba10(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_1e5dd15c870(param_1);
    if (iVar3 != 0) {
      FUN_1e5dd141770(param_1,0x28,0xffff9200);
      return iVar3;
    }
    local_68 = "Switch to handshake keys for inbound traffic ( K_recv = handshake )";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xb60);
    FUN_1e5dd142880(param_1,*(undefined8 *)(param_1[0xe] + 0xce0));
    if (*(char *)(param_1[0xe] + 3) == '\0') {
      local_68 = "skip parse certificate";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xb36);
      local_68 = "skip parse certificate verify";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xb37);
      *(undefined4 *)(param_1 + 1) = 0xb;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 7;
    }
LAB_1e5dd153233:
    iVar3 = 0;
    break;
  case 0xf:
    local_68 = "handshake: done";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xc1b);
    FUN_1e5dd15a370(param_1);
    iVar3 = 0;
    *(uint *)(param_1 + 1) = ((*(byte *)(param_1[0xe] + 0x3b) & 5) != 0) + 0x1b;
    break;
  case 0x12:
    local_68 = "=> write hello retry request";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x9be);
    if (*(char *)(param_1[0xe] + 0x39) == '\0') {
      local_68 = "Reset transcript for HRR";
      FUN_1e5dd1599b0(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x9ac);
      iVar3 = FUN_1e5dd159c00(param_1);
      if (iVar3 != 0) {
        local_60 = CONCAT44(local_60._4_4_,iVar3);
        local_68 = "mbedtls_ssl_reset_transcript_for_hrr";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x9af);
        goto LAB_1e5dd15335c;
      }
      FUN_1e5dd13af00(param_1,0);
      iVar3 = FUN_1e5dd142920(param_1,2,&local_48,&local_40);
      if (iVar3 == 0) {
        local_68 = (char *)CONCAT44(local_68._4_4_,1);
        iVar3 = FUN_1e5dd157480(param_1,local_48,local_40 + local_48,&local_38);
        if (((iVar3 == 0) && (iVar3 = FUN_1e5dd136da0(param_1,2,local_48,local_38), iVar3 == 0)) &&
           (iVar3 = FUN_1e5dd140ab0(param_1,local_40,local_38), iVar3 == 0)) {
          *(undefined1 *)(param_1[0xe] + 0x39) = 1;
          local_68 = "<= write hello retry request";
          *(undefined4 *)(param_1 + 1) = 0x1a;
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x9df);
          return 0;
        }
      }
      local_68 = "<= write hello retry request";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x9df);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      local_68 = "Too many HRRs";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x9a3);
      iVar3 = -0x6e00;
      FUN_1e5dd141770(param_1,0x28,0xffff9200);
LAB_1e5dd15335c:
      local_68 = "<= write hello retry request";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x9df);
    }
    local_60 = CONCAT44(local_60._4_4_,iVar3);
    local_68 = "ssl_tls13_write_hello_retry_request";
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xd99);
    break;
  case 0x13:
    iVar3 = FUN_1e5dd156fc0(param_1);
    if (iVar3 != 0) {
      local_60 = CONCAT44(local_60._4_4_,iVar3);
      local_68 = "ssl_tls13_write_encrypted_extensions";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xda5);
    }
    break;
  case 0x15:
    iVar3 = FUN_1e5dd15af10(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 1) = 0xb;
    }
    break;
  case 0x18:
    iVar3 = FUN_1e5dd15b940(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 1) = 0x13;
    }
    break;
  case 0x1a:
    iVar3 = FUN_1e5dd15b940(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 1) = 1;
    }
    break;
  case 0x1c:
    if (*(longlong *)(*param_1 + 0xa8) == 0) {
      local_68 = "NewSessionTicket: disabled, callback is not set";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xc3d);
      iVar3 = 0;
    }
    else if (*(short *)(*param_1 + 0x12) == 0) {
      local_68 = "NewSessionTicket: disabled, configured count is zero";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xc42);
      iVar3 = 0;
    }
    else if (*(short *)(param_1[0xe] + 0x3e) == 0) {
      local_68 = "NewSessionTicket: all tickets have been sent.";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xc48);
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    if (iVar3 == 1) {
      iVar3 = FUN_1e5dd156750(param_1,local_30,0x20);
      if ((iVar3 == 0) && (iVar3 = FUN_1e5dd142920(param_1,4,&local_40,&local_38), iVar3 == 0)) {
        local_68 = local_30;
        local_60 = 0x20;
        iVar3 = FUN_1e5dd1571a0(param_1,local_40,local_38 + local_40,&local_48);
        if ((iVar3 == 0) && (iVar3 = FUN_1e5dd140ab0(param_1,local_38,local_48), iVar3 == 0)) {
          pcVar2 = (char *)param_1[0xe];
          if (*pcVar2 == '\x01') {
            pcVar2[0x3e] = '\0';
            pcVar2[0x3f] = '\0';
            *(undefined4 *)(param_1 + 1) = 0x1d;
            return 0;
          }
          *(short *)(pcVar2 + 0x3e) = *(short *)(pcVar2 + 0x3e) + -1;
          *(undefined4 *)(param_1 + 1) = 0x1d;
          return 0;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0x1b;
    }
    if (iVar3 != 0) {
      local_60 = CONCAT44(local_60._4_4_,iVar3);
      local_68 = "ssl_tls13_write_new_session_ticket ";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xdfc);
    }
    break;
  case 0x1d:
    iVar3 = 0;
    *(uint *)(param_1 + 1) = (*(short *)(param_1[0xe] + 0x3e) != 0) + 0x1b;
  }
  return iVar3;
}

