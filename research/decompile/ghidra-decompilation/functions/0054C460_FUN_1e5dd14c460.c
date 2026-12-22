/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14c460
 * RVA: 0x54C460
 * Ghidra symbol: FUN_1e5dd14c460
 * Signature: undefined FUN_1e5dd14c460(void)
 */

int FUN_1e5dd14c460(longlong *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *local_res8;
  undefined8 in_stack_fffffffffffffff0;
  undefined4 uVar8;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffff0 >> 0x20);
  lVar4 = *(longlong *)(param_1[0xe] + 0x10);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0xe58,"=> parse client key exchange");
  iVar3 = FUN_1e5dd141fb0(param_1,1);
  if (iVar3 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xe67,"mbedtls_ssl_read_record",CONCAT44(uVar8,iVar3));
    return iVar3;
  }
  pcVar2 = (char *)param_1[0x1d];
  lVar5 = 0xc;
  if (*(char *)(*param_1 + 9) != '\x01') {
    lVar5 = 4;
  }
  pcVar6 = pcVar2 + param_1[0x26];
  local_res8 = pcVar2 + lVar5;
  if ((int)param_1[0x1f] != 0x16) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xe6f,"bad client key exchange message");
    return -0x7700;
  }
  if (*pcVar2 != '\x10') {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xe74,"bad client key exchange message");
    return -0x7700;
  }
  cVar1 = *(char *)(lVar4 + 0x12);
  if (cVar1 == '\x02') {
    iVar3 = FUN_1e5dd14abd0(param_1,&local_res8,pcVar6);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xe7b,"ssl_parse_client_dh_public",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
    if (local_res8 != pcVar6) {
      uVar7 = 0xe80;
LAB_1e5dd14c8f2:
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,uVar7,"bad client key exchange");
      return -0x7300;
    }
    lVar4 = param_1[0xe];
    iVar3 = FUN_1e5dd165450(lVar4 + 0x78,lVar4 + 0x888,0x434,lVar4 + 0xcc0,
                            *(undefined8 *)(*param_1 + 0x38),*(undefined8 *)(*param_1 + 0x40));
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xe89,"mbedtls_dhm_calc_secret",iVar3);
      return -0x7300;
    }
    lVar4 = param_1[0xe] + 200;
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xe8d,"DHM: K ",lVar4);
    uVar8 = (undefined4)((ulonglong)lVar4 >> 0x20);
  }
  else if (((byte)(cVar1 - 3U) < 2) || ((byte)(cVar1 - 9U) < 2)) {
    iVar3 = FUN_1e5dd12fa10(param_1[0xe] + 0x118,local_res8,(longlong)pcVar6 - (longlong)local_res8)
    ;
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xed8,"mbedtls_ecdh_read_public",CONCAT44(uVar8,iVar3));
      return -0x7300;
    }
    FUN_1e5dd159b80(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xedd,param_1[0xe] + 0x118,CONCAT44(uVar8,1));
    lVar4 = param_1[0xe];
    uVar7 = *(undefined8 *)(*param_1 + 0x40);
    iVar3 = FUN_1e5dd12f4a0(lVar4 + 0x118,lVar4 + 0xcc0,lVar4 + 0x888,0x400,
                            *(undefined8 *)(*param_1 + 0x38),uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xee4,"mbedtls_ecdh_calc_secret",CONCAT44(uVar8,iVar3));
      return -0x7300;
    }
    uVar7 = CONCAT44(uVar8,2);
    FUN_1e5dd159b80(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xee9,param_1[0xe] + 0x118,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
  }
  else if (cVar1 == '\x05') {
    iVar3 = FUN_1e5dd14cc70(param_1,&local_res8,pcVar6);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xef3,"ssl_parse_client_psk_identity",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
    if (local_res8 != pcVar6) {
      uVar7 = 0xef8;
      goto LAB_1e5dd14c8f2;
    }
    iVar3 = FUN_1e5dd13a650(param_1,*(undefined1 *)(lVar4 + 0x12));
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xf00,"mbedtls_ssl_psk_derive_premaster",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
  }
  else if (cVar1 == '\a') {
    iVar3 = FUN_1e5dd14cc70(param_1,&local_res8,pcVar6);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xf14,"ssl_parse_client_psk_identity",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
    iVar3 = FUN_1e5dd14ce50(param_1,local_res8,pcVar6,2);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xf19,"ssl_parse_encrypted_pms",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
    iVar3 = FUN_1e5dd13a650(param_1,*(undefined1 *)(lVar4 + 0x12));
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xf21,"mbedtls_ssl_psk_derive_premaster",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
  }
  else if (cVar1 == '\x06') {
    iVar3 = FUN_1e5dd14cc70(param_1,&local_res8,pcVar6);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xf2a,"ssl_parse_client_psk_identity",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
    iVar3 = FUN_1e5dd14abd0(param_1,&local_res8,pcVar6);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xf2e,"ssl_parse_client_dh_public",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
    if (local_res8 != pcVar6) {
      uVar7 = 0xf33;
      goto LAB_1e5dd14c8f2;
    }
    iVar3 = FUN_1e5dd13a650(param_1,*(undefined1 *)(lVar4 + 0x12));
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xf4b,"mbedtls_ssl_psk_derive_premaster",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
  }
  else if (cVar1 == '\b') {
    iVar3 = FUN_1e5dd14cc70(param_1,&local_res8,pcVar6);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xfa7,"ssl_parse_client_psk_identity",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
    iVar3 = FUN_1e5dd12fa10(param_1[0xe] + 0x118,local_res8,(longlong)pcVar6 - (longlong)local_res8)
    ;
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xfad,"mbedtls_ecdh_read_public",CONCAT44(uVar8,iVar3));
      return -0x7300;
    }
    uVar7 = CONCAT44(uVar8,1);
    FUN_1e5dd159b80(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xfb2,param_1[0xe] + 0x118,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar3 = FUN_1e5dd13a650(param_1,*(undefined1 *)(lVar4 + 0x12));
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xfb7,"mbedtls_ssl_psk_derive_premaster",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
  }
  else {
    if (cVar1 != '\x01') {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xfe4,"should never happen");
      return -0x6c00;
    }
    iVar3 = FUN_1e5dd14ce50(param_1,local_res8,pcVar6,0);
    if (iVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xfc0,"ssl_parse_parse_encrypted_pms_secret",CONCAT44(uVar8,iVar3));
      return iVar3;
    }
  }
  iVar3 = FUN_1e5dd137c10(param_1);
  if (iVar3 == 0) {
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xfef,"<= parse client key exchange");
    iVar3 = 0;
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xfe9,"mbedtls_ssl_derive_keys",CONCAT44(uVar8,iVar3));
  }
  return iVar3;
}

