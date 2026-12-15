/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd150f20
 * RVA: 0x550F20
 * Ghidra symbol: FUN_1e5dd150f20
 * Signature: undefined FUN_1e5dd150f20(void)
 */

int FUN_1e5dd150f20(longlong param_1,uint *param_2,ushort *param_3,undefined8 *param_4,
                   ulonglong *param_5)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 uVar13;
  ushort *puVar12;
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
  lVar1 = *(longlong *)(param_1 + 0x60);
  *param_4 = 0;
  *param_5 = 0;
  iVar3 = FUN_1e5dd136fc0(param_2,param_3,9);
  if (iVar3 == 0) {
    uVar4 = *param_2;
    uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
    uVar8 = CONCAT44(uVar13,uVar4);
    *(uint *)(lVar1 + 0x90) = uVar4;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0xb2f,"ticket_lifetime: %u",uVar8);
    if (0x93a80 < *(uint *)(lVar1 + 0x90)) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0xb32,"ticket_lifetime exceeds 7 days.",uVar8);
      return -0x6600;
    }
    uVar4 = param_2[1];
    uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
    *(uint *)(lVar1 + 0xa0) = uVar4;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0xb39,"ticket_age_add: %u",uVar4);
    uVar4 = param_2[2];
    puVar5 = (ushort *)((longlong)param_2 + 9);
    *param_5 = (ulonglong)(byte)uVar4;
    if ((param_3 < puVar5) ||
       ((ulonglong)((longlong)param_3 - (longlong)puVar5) < (ulonglong)(byte)uVar4)) {
      uVar8 = 0xb3e;
    }
    else {
      *param_4 = puVar5;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0xb40,"ticket_nonce:",puVar5,*param_5);
      puVar5 = (ushort *)((longlong)puVar5 + *param_5);
      lVar7 = 2;
      iVar3 = FUN_1e5dd136fc0(puVar5,param_3);
      if (iVar3 == 0) {
        puVar6 = (ushort *)((longlong)puVar5 + lVar7);
        uVar9 = (ulonglong)(ushort)(*puVar5 >> 8 | *puVar5 << 8);
        if ((param_3 < puVar6) || ((ulonglong)((longlong)param_3 - (longlong)puVar6) < uVar9)) {
          uVar8 = 0xb47;
        }
        else {
          FUN_1e5dd159150(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0xb48,"received ticket",puVar6,uVar9);
          if ((*(longlong *)(lVar1 + 0x80) != 0) || (*(longlong *)(lVar1 + 0x88) != 0)) {
            thunk_FUN_1e5dd0e06e0();
            *(undefined8 *)(lVar1 + 0x80) = 0;
            *(undefined8 *)(lVar1 + 0x88) = 0;
          }
          lVar7 = _calloc_base(1,uVar9);
          if (lVar7 == 0) {
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                            ,0xb52,"ticket alloc failed");
            return -0x7f00;
          }
          FUN_1e5dd16b4d0(lVar7,puVar6,uVar9);
          *(byte *)(lVar1 + 0xa4) = *(byte *)(lVar1 + 0xa4) & 0xf2;
          puVar6 = (ushort *)((longlong)puVar6 + uVar9);
          *(longlong *)(lVar1 + 0x80) = lVar7;
          *(ulonglong *)(lVar1 + 0x88) = uVar9;
          if ((param_3 < puVar6) || ((ulonglong)((longlong)param_3 - (longlong)puVar6) < 2)) {
            uVar8 = 0xb5e;
          }
          else {
            puVar5 = puVar6 + 1;
            uVar9 = (ulonglong)(ushort)(*puVar6 >> 8 | *puVar6 << 8);
            if ((puVar5 <= param_3) && (uVar9 <= (ulonglong)((longlong)param_3 - (longlong)puVar5)))
            {
              pcVar10 = "ticket extension";
              puVar12 = puVar5;
              FUN_1e5dd159150(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                              ,0xb63,"ticket extension",puVar5,uVar9);
              uVar11 = (undefined4)((ulonglong)pcVar10 >> 0x20);
              uVar13 = (undefined4)((ulonglong)puVar12 >> 0x20);
              lVar1 = *(longlong *)(param_1 + 0x70);
              puVar6 = (ushort *)(uVar9 + (longlong)puVar5);
              *(undefined4 *)(lVar1 + 0xccc) = 0;
              while( true ) {
                if (puVar6 <= puVar5) {
                  FUN_1e5dd13a460(param_1,3,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                  ,0xb04,CONCAT44(uVar11,4),
                                  CONCAT44(uVar13,*(undefined4 *)(lVar1 + 0xccc)),0);
                  return 0;
                }
                uVar11 = (undefined4)((ulonglong)puVar12 >> 0x20);
                uVar13 = (undefined4)((ulonglong)pcVar10 >> 0x20);
                lVar7 = 4;
                iVar3 = FUN_1e5dd136fc0(puVar5,puVar6);
                pcVar10 = "ssl_tls13_parse_new_session_ticket_exts";
                if (iVar3 != 0) break;
                uVar2 = *puVar5 >> 8 | *puVar5 << 8;
                uVar9 = (ulonglong)(ushort)(puVar5[1] >> 8 | puVar5[1] << 8);
                iVar3 = FUN_1e5dd136fc0((longlong)puVar5 + lVar7,puVar6,uVar9);
                if (iVar3 != 0) {
                  uVar8 = 0xae3;
                  goto LAB_1e5dd15135e;
                }
                iVar3 = FUN_1e5dd159da0(param_1,4,uVar2,0xf804001);
                if (iVar3 != 0) goto LAB_1e5dd15138d;
                puVar12 = (ushort *)CONCAT44(uVar11,(uint)uVar2);
                pcVar10 = (char *)CONCAT44(uVar13,4);
                FUN_1e5dd13a300(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                ,0xafc,pcVar10,puVar12,"( ignored )",0);
                uVar11 = (undefined4)((ulonglong)pcVar10 >> 0x20);
                uVar13 = (undefined4)((ulonglong)puVar12 >> 0x20);
                puVar5 = (ushort *)((longlong)puVar5 + lVar7 + uVar9);
              }
              pcVar10 = "ssl_tls13_parse_new_session_ticket_exts";
              uVar8 = 0xade;
LAB_1e5dd15135e:
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                              ,uVar8,"missing input data in %s",pcVar10);
              uVar11 = (undefined4)((ulonglong)pcVar10 >> 0x20);
              iVar3 = -0x7300;
              FUN_1e5dd141770(param_1,0x32,0xffff8d00);
LAB_1e5dd15138d:
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                              ,0xb69,"ssl_tls13_parse_new_session_ticket_exts",
                              CONCAT44(uVar11,iVar3));
              return iVar3;
            }
            uVar8 = 0xb61;
          }
        }
      }
      else {
        uVar8 = 0xb44;
      }
    }
  }
  else {
    uVar8 = 0xb2a;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,uVar8,"missing input data in %s","ssl_tls13_parse_new_session_ticket");
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return -0x7300;
}

