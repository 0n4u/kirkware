/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1571a0
 * RVA: 0x5571A0
 * Ghidra symbol: FUN_1e5dd1571a0
 * Signature: undefined FUN_1e5dd1571a0(void)
 */

int FUN_1e5dd1571a0(longlong *param_1,uint *param_2,uint *param_3,longlong *param_4,
                   undefined8 param_5,longlong param_6)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  short sVar6;
  ushort *puVar7;
  uint local_res8 [2];
  longlong local_res10;
  undefined4 uVar8;
  undefined4 uVar9;
  
  lVar5 = param_1[0xc];
  *param_4 = 0;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xce1,"=> write NewSessionTicket msg");
  if ((param_2 <= param_3) && (param_6 + 0xbU <= (ulonglong)((longlong)param_3 - (longlong)param_2))
     ) {
    uVar4 = FUN_1e5dd101640();
    *(undefined8 *)(lVar5 + 0x98) = uVar4;
    iVar3 = (**(code **)(*param_1 + 0xa8))
                      (*(undefined8 *)(*param_1 + 0xb8),lVar5,param_6 + 0xb + (longlong)param_2,
                       param_3,&local_res10,local_res8);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xcf6,"write_ticket",iVar3);
      return iVar3;
    }
    if (0x93a80 < local_res8[0]) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xd04,"Ticket lifetime (%u) is greater than 7 days.",local_res8[0]);
      return -0x7100;
    }
    *param_2 = local_res8[0] >> 0x18 | (local_res8[0] & 0xff0000) >> 8 |
               (local_res8[0] & 0xff00) << 8 | local_res8[0] << 0x18;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xd0a,"ticket_lifetime: %u",local_res8[0]);
    uVar1 = *(uint *)(lVar5 + 0xa0);
    param_2[1] = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xd0f,"ticket_age_add: %u",*(undefined4 *)(lVar5 + 0xa0));
    *(char *)(param_2 + 2) = (char)param_6;
    if (param_6 != 0) {
      FUN_1e5dd16b4d0((longlong)param_2 + 9,param_5,param_6);
    }
    *(ushort *)((longlong)param_2 + param_6 + 9) =
         (ushort)local_res10 >> 8 | (ushort)local_res10 << 8;
    lVar5 = param_6 + 0xb + (longlong)param_2;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xd1b,"ticket",lVar5,local_res10);
    sVar6 = 2;
    puVar7 = (ushort *)(local_res10 + lVar5);
    *(undefined4 *)(param_1[0xe] + 0xcc8) = 0;
    iVar3 = FUN_1e5dd136fc0(puVar7,param_3);
    if (iVar3 == 0) {
      lVar5 = (longlong)(puVar7 + 1) - (longlong)param_2;
      uVar2 = ((short)(puVar7 + 1) - (short)puVar7) - sVar6;
      *puVar7 = uVar2 >> 8 | uVar2 * 0x100;
      *param_4 = lVar5;
      FUN_1e5dd159150(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xd3e,"ticket",param_2,lVar5);
      uVar9 = (undefined4)((ulonglong)param_2 >> 0x20);
      uVar8 = 0x1e5;
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xd3f,"<= write new session ticket");
      FUN_1e5dd13a460(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xd42,CONCAT44(uVar8,4),CONCAT44(uVar9,*(undefined4 *)(param_1[0xe] + 0xcc8))
                      ,0);
      return 0;
    }
  }
  return -0x6a00;
}

