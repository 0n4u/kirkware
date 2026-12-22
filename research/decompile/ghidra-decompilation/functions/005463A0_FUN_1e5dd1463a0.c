/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1463a0
 * RVA: 0x5463A0
 * Ghidra symbol: FUN_1e5dd1463a0
 * Signature: undefined FUN_1e5dd1463a0(void)
 */

undefined8
FUN_1e5dd1463a0(longlong *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
               longlong *param_5)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar6;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  uVar4 = 0;
  *param_5 = 0;
  uVar2 = uVar4;
  if (*(int *)((longlong)param_1 + 0xc) == 1) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x44,"client hello, adding renegotiation extension");
    if ((param_3 < param_2) ||
       ((ulonglong)((longlong)param_3 - (longlong)param_2) < param_1[0x3b] + 5U)) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x217,"ssl_write_renegotiation_ext",CONCAT44(uVar6,0xffff9600));
      return 0xffff9600;
    }
    *(undefined2 *)param_2 = 0x1ff;
    *(undefined1 *)((longlong)param_2 + 2) = 0;
    *(char *)((longlong)param_2 + 3) = (char)param_1[0x3b] + '\x01';
    *(char *)(param_2 + 1) = (char)param_1[0x3b];
    FUN_1e5dd16b4d0((longlong)param_2 + 5,param_1 + 0x3c,param_1[0x3b]);
    uVar2 = param_1[0x3b] + 5;
  }
  puVar3 = (undefined4 *)(uVar2 + (longlong)param_2);
  if (param_4 != 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x6a,"client hello, adding supported_point_formats extension");
    lVar5 = 6;
    iVar1 = FUN_1e5dd136fc0(puVar3,param_3);
    if (iVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x223,"ssl_write_supported_point_formats_ext",CONCAT44(uVar6,0xffff9600));
      return 0xffff9600;
    }
    *puVar3 = 0x2000b00;
    *(undefined2 *)(puVar3 + 1) = 1;
    puVar3 = (undefined4 *)((longlong)puVar3 + lVar5);
  }
  uVar2 = uVar4;
  if ((*(char *)(*param_1 + 9) == '\x01') && (*(char *)((longlong)param_1 + 0x219) != '\0')) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xeb,"client hello, adding CID extension");
    if ((param_3 < puVar3) ||
       ((ulonglong)((longlong)param_3 - (longlong)puVar3) < (ulonglong)*(byte *)(param_1 + 0x43) + 5
       )) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x234,"ssl_write_cid_ext",CONCAT44(uVar6,0xffff9600));
      return 0xffff9600;
    }
    *(undefined2 *)puVar3 = 0x3600;
    *(ushort *)((longlong)puVar3 + 2) =
         (ushort)(*(byte *)(param_1 + 0x43) + 1) >> 8 | (*(byte *)(param_1 + 0x43) + 1) * 0x100;
    *(char *)(puVar3 + 1) = (char)param_1[0x43];
    FUN_1e5dd16b4d0((longlong)puVar3 + 5,param_1 + 0x3f,(char)param_1[0x43]);
    uVar2 = (ulonglong)*(byte *)(param_1 + 0x43) + 5;
  }
  puVar3 = (undefined4 *)((longlong)puVar3 + uVar2);
  uVar2 = uVar4;
  if (*(char *)(*param_1 + 0xc) != '\0') {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x111,"client hello, adding max_fragment_length extension");
    uVar2 = 5;
    iVar1 = FUN_1e5dd136fc0(puVar3,param_3);
    if (iVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x23d,"ssl_write_max_fragment_length_ext",CONCAT44(uVar6,0xffff9600));
      return 0xffff9600;
    }
    *puVar3 = 0x1000100;
    *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(*param_1 + 0xc);
  }
  puVar3 = (undefined4 *)((longlong)puVar3 + uVar2);
  uVar2 = uVar4;
  if (*(char *)(*param_1 + 0xd) != '\0') {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x133,"client hello, adding encrypt_then_mac extension");
    uVar2 = 4;
    iVar1 = FUN_1e5dd136fc0(puVar3,param_3);
    if (iVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x245,"ssl_write_encrypt_then_mac_ext",CONCAT44(uVar6,0xffff9600));
      return 0xffff9600;
    }
    *puVar3 = 0x1600;
    uVar2 = uVar2 & 0xffffffff;
  }
  puVar3 = (undefined4 *)((longlong)puVar3 + uVar2);
  uVar2 = uVar4;
  if (*(char *)(*param_1 + 0xe) != '\0') {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x153,"client hello, adding extended_master_secret extension");
    uVar2 = 4;
    iVar1 = FUN_1e5dd136fc0(puVar3,param_3);
    if (iVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x24d,"ssl_write_extended_ms_ext",CONCAT44(uVar6,0xffff9600));
      return 0xffff9600;
    }
    *puVar3 = 0x1700;
    uVar2 = uVar2 & 0xffffffff;
  }
  puVar3 = (undefined4 *)((longlong)puVar3 + uVar2);
  lVar5 = *(longlong *)(param_1[0xd] + 0x88);
  if ((*(byte *)(*param_1 + 0x11) & 1) != 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x175,"client hello, adding session ticket extension");
    if ((param_3 < puVar3) || ((ulonglong)((longlong)param_3 - (longlong)puVar3) < lVar5 + 4U)) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x25d,"ssl_write_session_ticket_ext",CONCAT44(uVar6,0xffff9600));
      return 0xffff9600;
    }
    *(undefined2 *)puVar3 = 0x2300;
    *(ushort *)((longlong)puVar3 + 2) = (ushort)lVar5 >> 8 | (ushort)lVar5 << 8;
    uVar4 = 4;
    if ((*(longlong *)(param_1[0xd] + 0x80) != 0) && (lVar5 != 0)) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x187,"sending session ticket of length %zu",lVar5);
      FUN_1e5dd16b4d0(puVar3 + 1,*(undefined8 *)(param_1[0xd] + 0x80),lVar5);
      uVar4 = lVar5 + 4U;
    }
  }
  *param_5 = (uVar4 - (longlong)param_2) + (longlong)puVar3;
  return 0;
}

