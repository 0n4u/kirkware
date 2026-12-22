/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14f120
 * RVA: 0x54F120
 * Ghidra symbol: FUN_1e5dd14f120
 * Signature: undefined FUN_1e5dd14f120(void)
 */

ulonglong FUN_1e5dd14f120(longlong *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  bool bVar9;
  longlong local_res8;
  longlong local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 in_stack_ffffffffffffffb0;
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  lVar5 = 0;
  uVar1 = 0;
  bVar9 = false;
  switch((int)param_1[1]) {
  case 0:
    *(undefined4 *)(param_1 + 1) = 1;
    return 0;
  case 1:
    uVar6 = FUN_1e5dd157c00(param_1);
    break;
  case 2:
    local_res10 = 0;
    local_res8 = 0;
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x7d3,"=> %s","ssl_tls13_process_server_hello");
    uVar1 = FUN_1e5dd15a040(param_1,2,&local_res10,&local_res8);
    uVar6 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      uVar1 = FUN_1e5dd152890(param_1,local_res10,local_res8 + local_res10);
      uVar6 = (ulonglong)uVar1;
      if (-1 < (int)uVar1) {
        bVar9 = uVar1 == 1;
        if (uVar1 == 2) {
          uVar6 = 0;
        }
        else {
          uVar3 = FUN_1e5dd151420(param_1,local_res10,local_res8 + local_res10,bVar9);
          uVar6 = (ulonglong)uVar3;
          if (uVar3 == 0) {
            if (uVar1 == 1) {
              uVar3 = FUN_1e5dd159c00(param_1);
              uVar6 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_1e5dd14f2ab;
            }
            uVar3 = FUN_1e5dd136da0(param_1,2,local_res10,local_res8);
            uVar6 = (ulonglong)uVar3;
            if (uVar3 == 0) {
              if (uVar1 == 1) {
                FUN_1e5dd13af00(param_1,0);
                uVar1 = FUN_1e5dd152b70(param_1);
                uVar6 = (ulonglong)uVar1;
                if (uVar1 == 0) {
                  uVar6 = 0;
                  *(undefined4 *)(param_1[0xd] + 0x10) = **(undefined4 **)(param_1[0xe] + 0x10);
                  *(undefined4 *)(param_1 + 1) = 0x17;
                }
              }
              else {
                uVar1 = FUN_1e5dd152670(param_1);
                uVar6 = (ulonglong)uVar1;
                if (uVar1 == 0) {
                  *(undefined4 *)(param_1 + 1) = 0x13;
                }
              }
            }
          }
        }
      }
    }
LAB_1e5dd14f2ab:
    pcVar7 = "ServerHello";
    if (bVar9) {
      pcVar7 = "HelloRetryRequest";
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x801,"<= %s ( %s )","ssl_tls13_process_server_hello",pcVar7);
    return uVar6;
  case 3:
    uVar6 = FUN_1e5dd15ad20(param_1);
    if ((int)uVar6 == 0) {
      *(undefined4 *)(param_1 + 1) = 9;
      return 0;
    }
    break;
  default:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0xc6b,"invalid state %d",(int)param_1[1]);
    return 0xffff8f00;
  case 5:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x9da,"=> parse certificate request");
    uVar3 = FUN_1e5dd141fb0(param_1,0);
    if (uVar3 == 0) {
      *(undefined4 *)((longlong)param_1 + 0x13c) = 1;
      if (((int)param_1[0x1f] == 0x16) && (*(char *)param_1[0x1d] == '\r')) {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x94b,"got a certificate request");
        uVar3 = FUN_1e5dd15a040(param_1,0xd,&local_res10,&local_res8);
        if (((uVar3 != 0) ||
            (uVar3 = FUN_1e5dd150610(param_1,local_res10,local_res8 + local_res10), uVar3 != 0)) ||
           (uVar3 = FUN_1e5dd136da0(param_1,0xd,local_res10,local_res8), uVar3 != 0))
        goto LAB_1e5dd14f551;
      }
      else {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x94f,"got no certificate request");
        uVar3 = uVar1;
      }
LAB_1e5dd14f54a:
      *(undefined4 *)(param_1 + 1) = 3;
    }
    else {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x944,"mbedtls_ssl_read_record",CONCAT44(uVar2,uVar3));
      if (-1 < (int)uVar3) {
        bVar9 = uVar3 != 1;
        uVar3 = uVar1;
        if (bVar9) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x9ef,"should never happen");
          pcVar7 = "<= parse certificate request";
          uVar8 = 0x9f8;
          uVar3 = 0xffff9400;
          goto LAB_1e5dd14f901;
        }
        goto LAB_1e5dd14f54a;
      }
    }
LAB_1e5dd14f551:
    pcVar7 = "<= parse certificate request";
    uVar8 = 0x9f8;
LAB_1e5dd14f901:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,uVar8,pcVar7);
    return (ulonglong)uVar3;
  case 7:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0xa4f,"Switch to handshake traffic keys for outbound traffic");
    FUN_1e5dd1428a0(param_1,*(undefined8 *)(param_1[0xe] + 0xce0));
    if (*(char *)(param_1[0xe] + 0x7f2) == '\0') {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0xa5d,"skip write certificate");
    }
    else {
      uVar6 = FUN_1e5dd15b5d0();
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if (((param_1[0xe] != 0) &&
          (plVar4 = *(longlong **)(param_1[0xe] + 0x6a8), plVar4 != (longlong *)0x0)) ||
         (plVar4 = *(longlong **)(*param_1 + 0xd0), plVar4 != (longlong *)0x0)) {
        lVar5 = *plVar4;
      }
      if (lVar5 != 0) {
        *(undefined4 *)(param_1 + 1) = 0x15;
        return 0;
      }
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0xa65,"skip write certificate verify");
    *(undefined4 *)(param_1 + 1) = 0xb;
    return 0;
  case 9:
    uVar6 = FUN_1e5dd15af10(param_1);
    if ((int)uVar6 == 0) {
      *(undefined4 *)(param_1 + 1) = 0xd;
      return 0;
    }
    break;
  case 0xb:
    uVar6 = FUN_1e5dd15ba10(param_1);
    if ((int)uVar6 == 0) {
      uVar1 = FUN_1e5dd15cc40(param_1);
      if (uVar1 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0xa8d,"mbedtls_ssl_tls13_compute_resumption_master_secret ",
                        CONCAT44(uVar2,uVar1));
        return (ulonglong)uVar1;
      }
      *(undefined4 *)(param_1 + 1) = 0xe;
      return 0;
    }
    break;
  case 0xd:
    uVar6 = FUN_1e5dd15b1d0(param_1);
    if ((int)uVar6 == 0) {
      uVar1 = FUN_1e5dd15c870(param_1);
      if (uVar1 != 0) {
        FUN_1e5dd141770(param_1,0x28,0xffff9200);
        return (ulonglong)uVar1;
      }
      *(undefined4 *)(param_1 + 1) = 0x16;
      return 0;
    }
    break;
  case 0xe:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0xa9b,"handshake: done");
    *(undefined4 *)(param_1 + 1) = 0xf;
    return 0;
  case 0xf:
    FUN_1e5dd15a370(param_1);
    *(undefined4 *)(param_1 + 1) = 0x1b;
    return 0;
  case 0x13:
    lVar5 = param_1[0xe];
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x894,"=> parse encrypted extensions");
    uVar1 = FUN_1e5dd15a040(param_1,8,&local_res10,&local_res8);
    uVar6 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      uVar1 = FUN_1e5dd150a10(param_1,local_res10,local_res8 + local_res10);
      uVar6 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        *(undefined4 *)(param_1[0xd] + 0x10) = **(undefined4 **)(lVar5 + 0x10);
        uVar1 = FUN_1e5dd136da0(param_1,8,local_res10,local_res8);
        uVar6 = (ulonglong)uVar1;
        if (uVar1 == 0) {
          uVar2 = 5;
          if ((*(byte *)(param_1[0xe] + 0x38) & 5) != 0) {
            uVar2 = 0xd;
          }
          *(undefined4 *)(param_1 + 1) = uVar2;
        }
      }
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x8ea,"<= parse encrypted extensions");
    return uVar6;
  case 0x15:
    uVar6 = FUN_1e5dd15b870(param_1);
    if ((int)uVar6 != 0) {
      return uVar6 & 0xffffffff;
    }
    *(undefined4 *)(param_1 + 1) = 0xb;
    return uVar6;
  case 0x16:
    uVar6 = FUN_1e5dd15b940(param_1);
    if ((int)uVar6 != 0) {
      return uVar6 & 0xffffffff;
    }
    *(undefined4 *)(param_1 + 1) = 7;
    return uVar6;
  case 0x17:
    uVar6 = FUN_1e5dd15b940(param_1);
    if ((int)uVar6 != 0) {
      return uVar6 & 0xffffffff;
    }
    *(undefined4 *)(param_1 + 1) = 1;
    return uVar6;
  case 0x1c:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0xbce,"=> parse new session ticket");
    uVar3 = FUN_1e5dd15a040(param_1,4,&local_res8,&local_res10);
    if (uVar3 == 0) {
      *(undefined1 *)(param_1[0xc] + 1) = 1;
      uVar3 = FUN_1e5dd150f20(param_1,local_res8,local_res10 + local_res8,&local_res20,&local_res18)
      ;
      if (uVar3 == 0) {
        uVar3 = FUN_1e5dd152390(param_1,local_res20,local_res18);
        if (-1 < (int)uVar3) {
          if (uVar3 == 0) {
            uVar3 = 0xffff8500;
            *(undefined1 *)(param_1[0xc] + 1) = 0;
          }
          else if (uVar3 == 1) {
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                            ,0xbed,"Discard new session ticket");
            uVar3 = uVar1;
          }
          else {
            uVar3 = 0xffff9400;
          }
          *(undefined4 *)(param_1 + 1) = 0x1b;
        }
      }
    }
    pcVar7 = "<= parse new session ticket";
    uVar8 = 0xbf8;
    goto LAB_1e5dd14f901;
  }
  return uVar6;
}

