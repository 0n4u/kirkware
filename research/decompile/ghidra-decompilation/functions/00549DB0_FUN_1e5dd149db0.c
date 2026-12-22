/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd149db0
 * RVA: 0x549DB0
 * Ghidra symbol: FUN_1e5dd149db0
 * Signature: undefined FUN_1e5dd149db0(void)
 */

ulonglong FUN_1e5dd149db0(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint local_res8 [2];
  longlong local_res10;
  undefined8 in_stack_fffffffffffffff0;
  undefined4 uVar6;
  uint *puVar5;
  
  uVar3 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffff0 >> 0x20),(int)param_1[1]);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x10e6,"server state: %d",uVar3);
  switch((int)param_1[1]) {
  case 0:
    *(undefined4 *)(param_1 + 1) = 1;
    return 0;
  case 1:
    uVar4 = FUN_1e5dd14ad10(param_1);
    return uVar4;
  case 2:
    uVar4 = FUN_1e5dd14e390(param_1);
    return uVar4;
  case 3:
    uVar4 = FUN_1e5dd13be50(param_1);
    return uVar4;
  case 4:
    uVar4 = FUN_1e5dd14ed70(param_1);
    return uVar4;
  case 5:
    uVar4 = FUN_1e5dd14dcc0(param_1);
    return uVar4;
  case 6:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xd13,"=> write server hello done",uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    param_1[0x32] = 4;
    *(undefined4 *)(param_1 + 0x31) = 0x16;
    *(undefined1 *)param_1[0x30] = 0xe;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    if (*(char *)(*param_1 + 9) == '\x01') {
      FUN_1e5dd1427a0(param_1);
    }
    uVar2 = FUN_1e5dd142ee0(param_1,1,1);
    if (uVar2 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xd22,"mbedtls_ssl_write_handshake_msg",CONCAT44(uVar6,uVar2));
      return (ulonglong)uVar2;
    }
    if (*(char *)(*param_1 + 9) == '\x01') {
      uVar2 = FUN_1e5dd140b10(param_1);
      if (uVar2 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0xd29,"mbedtls_ssl_flight_transmit",CONCAT44(uVar6,uVar2));
        return (ulonglong)uVar2;
      }
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xd2e,"<= write server hello done");
    return 0;
  case 7:
    uVar4 = FUN_1e5dd139770(param_1);
    return uVar4;
  case 8:
    uVar4 = FUN_1e5dd14c460(param_1);
    return uVar4;
  case 9:
    uVar4 = FUN_1e5dd14a710(param_1);
    return uVar4;
  case 10:
    uVar4 = FUN_1e5dd1415e0(param_1);
    return uVar4;
  case 0xb:
    uVar4 = FUN_1e5dd139a60(param_1);
    return uVar4;
  case 0xc:
    break;
  case 0xd:
    uVar4 = FUN_1e5dd13c1a0(param_1);
    return uVar4;
  case 0xe:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x1142,"handshake: done",uVar3);
    *(undefined4 *)(param_1 + 1) = 0xf;
    return 0;
  case 0xf:
    FUN_1e5dd1390f0(param_1);
    return 0;
  default:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x114b,"invalid state %d",(int)param_1[1]);
    return 0xffff8f00;
  case 0x11:
    return 0xffff9580;
  }
  if (*(char *)(param_1[0xe] + 4) == '\0') {
    uVar4 = FUN_1e5dd142e10(param_1);
    return uVar4;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x10ae,"=> write new session ticket",uVar3);
  *(undefined4 *)(param_1 + 0x31) = 0x16;
  *(undefined1 *)param_1[0x30] = 4;
  uVar3 = FUN_1e5dd101640();
  *(undefined8 *)(param_1[0xd] + 0x98) = uVar3;
  puVar5 = local_res8;
  iVar1 = (**(code **)(*param_1 + 0xa8))
                    (*(undefined8 *)(*param_1 + 0xb8),param_1[0xd],param_1[0x30] + 10,
                     param_1[0x30] + 0x4000,&local_res10,puVar5);
  uVar6 = (undefined4)((ulonglong)puVar5 >> 0x20);
  if (iVar1 != 0) {
    uVar3 = CONCAT44(uVar6,iVar1);
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x10c6,"mbedtls_ssl_ticket_write",uVar3);
    uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
    local_res10 = 0;
  }
  *(uint *)(param_1[0x30] + 4) =
       local_res8[0] >> 0x18 | (local_res8[0] & 0xff0000) >> 8 | (local_res8[0] & 0xff00) << 8 |
       local_res8[0] << 0x18;
  *(ushort *)(param_1[0x30] + 8) = (ushort)local_res10 >> 8 | (ushort)local_res10 << 8;
  param_1[0x32] = local_res10 + 10;
  *(undefined1 *)(param_1[0xe] + 4) = 0;
  uVar2 = FUN_1e5dd142ee0(param_1,1,1);
  if (uVar2 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x10d5,"mbedtls_ssl_write_handshake_msg",CONCAT44(uVar6,uVar2));
    return (ulonglong)uVar2;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x10d9,"<= write new session ticket");
  return 0;
}

