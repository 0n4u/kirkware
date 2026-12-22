/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1403f0
 * RVA: 0x5403F0
 * Ghidra symbol: FUN_1e5dd1403f0
 * Signature: undefined FUN_1e5dd1403f0(void)
 */

uint FUN_1e5dd1403f0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x86b,"=> fetch input");
  if ((param_1[7] == 0) && (param_1[8] == 0)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x86e,"Bad usage of mbedtls_ssl_set_bio() ");
    return 0xffff8f00;
  }
  if ((param_1[0x17] - param_1[0x19]) + 0x417dU < param_2) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x873,"requesting more data than fits");
    return 0xffff8f00;
  }
  uVar11 = param_2;
  if (*(char *)(*param_1 + 9) == '\x01') {
    uVar10 = param_1[0x23];
    if (uVar10 != 0) {
      if ((ulonglong)param_1[0x21] < uVar10) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x887,"should never happen");
        return 0xffff9400;
      }
      lVar4 = param_1[0x21] - uVar10;
      param_1[0x21] = lVar4;
      if (lVar4 != 0) {
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x890,"next record in same datagram, offset: %zu",uVar10);
        FUN_1e5dd16b4d0(param_1[0x19],param_1[0x23] + param_1[0x19],param_1[0x21]);
      }
      param_1[0x23] = 0;
    }
    uVar10 = param_1[0x21];
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x89b,"in_left: %zu, nb_want: %zu",uVar10,param_2);
    if (param_2 <= (ulonglong)param_1[0x21]) {
      uVar9 = 0x8a1;
      goto LAB_1e5dd1408c3;
    }
    if (param_1[0x21] != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x8ab,"should never happen",uVar10,uVar11);
      return 0xffff9400;
    }
    iVar2 = FUN_1e5dd13ec00(param_1);
    if (iVar2 != 0) {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x8b5,"timer has expired",uVar10,uVar11);
      uVar3 = 0xffff9800;
LAB_1e5dd1406f0:
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x8d1,"timeout",uVar10,uVar11);
      uVar7 = (undefined4)(uVar10 >> 0x20);
      FUN_1e5dd1428c0(param_1,0);
      lVar4 = *param_1;
      if ((int)param_1[1] == 0x1b) {
        if (*(char *)(lVar4 + 8) != '\x01') {
          return uVar3;
        }
        if (*(int *)((longlong)param_1 + 0xc) != 3) {
          return uVar3;
        }
        uVar3 = FUN_1e5dd13ab50(param_1);
        if (uVar3 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x8e6,"mbedtls_ssl_resend_hello_request",CONCAT44(uVar7,uVar3));
          return uVar3;
        }
      }
      else {
        uVar3 = *(uint *)(param_1[0xe] + 0x764);
        if (*(uint *)(lVar4 + 0x158) <= uVar3) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x8d6,"handshake timeout");
          return 0xffff9800;
        }
        if (uVar3 != *(uint *)(lVar4 + 0x154)) {
          *(undefined2 *)(param_1[0xe] + 0x7ba) = 0x1fc;
          uVar9 = CONCAT44(uVar7,(uint)*(ushort *)(param_1[0xe] + 0x7ba));
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x1f1,"mtu autoreduction to %d bytes",uVar9);
          uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
        }
        lVar4 = param_1[0xe];
        uVar3 = *(uint *)(lVar4 + 0x764);
        uVar6 = uVar3 * 2;
        if ((uVar6 < uVar3) || (*(uint *)(*param_1 + 0x158) < uVar6)) {
          uVar6 = *(uint *)(*param_1 + 0x158);
        }
        *(uint *)(lVar4 + 0x764) = uVar6;
        uVar9 = CONCAT44(uVar7,*(undefined4 *)(param_1[0xe] + 0x764));
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x1fe,"update timeout value to %lu millisecs",uVar9);
        uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar3 = FUN_1e5dd142510(param_1);
        if (uVar3 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x8db,"mbedtls_ssl_resend",CONCAT44(uVar7,uVar3));
          return uVar3;
        }
      }
      return 0xffff9700;
    }
    lVar4 = param_1[0x17];
    lVar1 = param_1[0x19];
    if ((int)param_1[1] < 0x1b) {
      uVar7 = *(undefined4 *)(param_1[0xe] + 0x764);
    }
    else {
      uVar7 = *(undefined4 *)(*param_1 + 0x150);
    }
    uVar9 = CONCAT44((int)(uVar10 >> 0x20),uVar7);
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x8c0,"f_recv_timeout: %lu ms",uVar9,uVar11);
    uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((code *)param_1[8] == (code *)0x0) {
      uVar3 = (*(code *)param_1[7])(param_1[9],param_1[0x19],(lVar4 - lVar1) + 0x417d);
    }
    else {
      uVar3 = (*(code *)param_1[8])();
    }
    uVar10 = CONCAT44(uVar7,uVar3);
    FUN_1e5dd159ac0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x8c9,"ssl->f_recv(_timeout)",uVar10);
    if (uVar3 == 0) {
      return 0xffff8d80;
    }
    if (uVar3 == 0xffff9800) goto LAB_1e5dd1406f0;
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    param_1[0x21] = (longlong)(int)uVar3;
  }
  else {
    uVar10 = param_1[0x21];
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x8f9,"in_left: %zu, nb_want: %zu",uVar10,param_2);
    uVar5 = param_1[0x21];
    while (uVar5 < param_2) {
      uVar8 = param_2 - uVar5;
      if ((code *)param_1[0x16] == (code *)0x0) {
LAB_1e5dd1409ab:
        if ((code *)param_1[8] == (code *)0x0) {
          uVar3 = (*(code *)param_1[7])(param_1[9],param_1[0x19] + uVar5,uVar8);
        }
        else {
          uVar3 = (*(code *)param_1[8])();
        }
      }
      else {
        iVar2 = (*(code *)param_1[0x16])(param_1[0x14]);
        if (iVar2 != 2) {
          uVar5 = param_1[0x21];
          goto LAB_1e5dd1409ab;
        }
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x131,"timer expired",uVar10,uVar11);
        uVar3 = 0xffff9800;
      }
      uVar11 = param_2;
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x90d,"in_left: %zu, nb_want: %zu",param_1[0x21],param_2);
      uVar10 = (ulonglong)uVar3;
      FUN_1e5dd159ac0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x90e,"ssl->f_recv(_timeout)");
      if (uVar3 == 0) {
        return 0xffff8d80;
      }
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (uVar8 < (ulonglong)(longlong)(int)uVar3) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x91c,"f_recv returned %d bytes but only %zu were requested",uVar3,uVar8);
        return 0xffff9400;
      }
      uVar5 = param_1[0x21] + (longlong)(int)uVar3;
      param_1[0x21] = uVar5;
    }
  }
  uVar9 = 0x924;
LAB_1e5dd1408c3:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,uVar9,"<= fetch input",uVar10,uVar11);
  return 0;
}

