/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd157480
 * RVA: 0x557480
 * Ghidra symbol: FUN_1e5dd157480
 * Signature: undefined FUN_1e5dd157480(void)
 */

int FUN_1e5dd157480(longlong *param_1,undefined2 *param_2,ushort *param_3,longlong *param_4,
                   int param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ushort *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ushort *local_res8;
  undefined2 *local_res10;
  undefined8 uVar17;
  
  *param_4 = 0;
  *(undefined4 *)(param_1[0xe] + 0xcc8) = 0;
  local_res10 = param_2;
  iVar2 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar2 != 0) {
    return -0x6a00;
  }
  puVar9 = (undefined4 *)(param_2 + 1);
  *param_2 = 0x303;
  uVar6 = 0x20;
  iVar2 = FUN_1e5dd136fc0(puVar9,param_3);
  if (iVar2 != 0) {
    return -0x6a00;
  }
  if (param_5 == 0) {
    lVar8 = param_1[0xe];
    uVar13 = *(undefined4 *)(lVar8 + 0x86c);
    uVar14 = *(undefined4 *)(lVar8 + 0x870);
    uVar15 = *(undefined4 *)(lVar8 + 0x874);
    *puVar9 = *(undefined4 *)(lVar8 + 0x868);
    *(undefined4 *)(param_2 + 3) = uVar13;
    *(undefined4 *)(param_2 + 5) = uVar14;
    *(undefined4 *)(param_2 + 7) = uVar15;
    uVar13 = *(undefined4 *)(lVar8 + 0x878);
    uVar14 = *(undefined4 *)(lVar8 + 0x87c);
    uVar15 = *(undefined4 *)(lVar8 + 0x880);
    uVar16 = *(undefined4 *)(lVar8 + 0x884);
  }
  else {
    *puVar9 = 0x74ad21cf;
    *(undefined4 *)(param_2 + 3) = 0x11619ae5;
    *(undefined4 *)(param_2 + 5) = 0x28c1dbe;
    *(undefined4 *)(param_2 + 7) = 0x91b8651e;
    uVar13 = 0x1611a2c2;
    uVar14 = 0x5e8cbb7a;
    uVar15 = 0xe2099e07;
    uVar16 = 0x9c33a8c8;
  }
  *(undefined4 *)(param_2 + 9) = uVar13;
  *(undefined4 *)(param_2 + 0xb) = uVar14;
  *(undefined4 *)(param_2 + 0xd) = uVar15;
  *(undefined4 *)(param_2 + 0xf) = uVar16;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x8fa,"server hello, random bytes",puVar9,uVar6);
  uVar13 = (undefined4)((ulonglong)uVar6 >> 0x20);
  puVar7 = param_2 + 0x11;
  if (param_3 < puVar7) {
    return -0x6a00;
  }
  if ((ulonglong)((longlong)param_3 - (longlong)puVar7) < *(longlong *)(param_1[0xd] + 0x18) + 1U) {
    return -0x6a00;
  }
  *(undefined1 *)puVar7 = *(undefined1 *)(param_1[0xd] + 0x18);
  puVar7 = (ushort *)((longlong)param_2 + 0x23);
  if (*(longlong *)(param_1[0xd] + 0x18) != 0) {
    FUN_1e5dd16b4d0(puVar7,param_1[0xd] + 0x20);
    lVar8 = *(longlong *)(param_1[0xd] + 0x18);
    puVar7 = (ushort *)((longlong)puVar7 + lVar8);
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x909,"session id",param_1[0xd] + 0x20,lVar8);
    uVar13 = (undefined4)((ulonglong)lVar8 >> 0x20);
  }
  iVar2 = FUN_1e5dd136fc0(puVar7,param_3,2);
  if (iVar2 != 0) {
    return -0x6a00;
  }
  puVar10 = puVar7 + 1;
  *puVar7 = *(ushort *)(param_1[0xd] + 0x10) >> 8 | *(ushort *)(param_1[0xd] + 0x10) << 8;
  uVar14 = *(undefined4 *)(param_1[0xd] + 0x10);
  uVar6 = FUN_1e5dd145e50(uVar14);
  uVar17 = CONCAT44(uVar13,uVar14);
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x919,"server hello, chosen ciphersuite: %s ( id=%d )",uVar6,uVar17);
  if (param_3 < puVar10) {
    return -0x6a00;
  }
  if (param_3 == puVar10) {
    return -0x6a00;
  }
  *(undefined1 *)puVar10 = 0;
  puVar10 = (ushort *)((longlong)puVar7 + 3);
  if (param_3 < puVar10) {
    return -0x6a00;
  }
  if ((ulonglong)((longlong)param_3 - (longlong)puVar10) < 2) {
    return -0x6a00;
  }
  local_res8 = puVar10;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x801,"server hello, write selected version",uVar6,uVar17);
  uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar13 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = FUN_1e5dd136fc0((undefined2 *)((longlong)puVar7 + 5),param_3,6);
  if (iVar2 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x931,"ssl_tls13_write_server_hello_supported_versions_ext",
                    CONCAT44(uVar13,0xffff9600));
    return -0x6a00;
  }
  *(undefined2 *)((longlong)puVar7 + 5) = 0x2b00;
  *(undefined2 *)((longlong)puVar7 + 7) = 0x200;
  FUN_1e5dd143940((longlong)puVar7 + 9,*(undefined1 *)(*param_1 + 9),
                  *(undefined4 *)((longlong)param_1 + 0x14));
  uVar6 = CONCAT44(uVar13,*(undefined4 *)((longlong)param_1 + 0x14));
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x813,"supported version: [%04x]",uVar6);
  lVar8 = param_1[0xe];
  uVar3 = FUN_1e5dd138470(0x2b);
  *(uint *)(lVar8 + 0xcc8) = *(uint *)(lVar8 + 0xcc8) | uVar3;
  puVar9 = (undefined4 *)((longlong)puVar7 + 0xb);
  lVar8 = param_1[0xe];
  iVar2 = -0x6c00;
  if ((*(byte *)(lVar8 + 0x38) & 6) != 0) {
    if (param_5 == 0) {
      uVar1 = *(ushort *)(lVar8 + 0x7f0);
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x860,"server hello, adding key share extension",uVar6);
      uVar6 = FUN_1e5dd158c80(uVar1);
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x864,"server hello, write selected_group: %s (%04x)",uVar6,
                      CONCAT44(uVar14,(uint)uVar1));
      iVar4 = FUN_1e5dd136fc0(puVar9,param_3,8);
      if (iVar4 != 0) {
        return -0x6a00;
      }
      *(undefined2 *)puVar9 = 0x3300;
      *(ushort *)((longlong)puVar7 + 0xf) = uVar1 >> 8 | uVar1 << 8;
      local_res8 = (ushort *)0x0;
      if ((((ushort)(uVar1 - 0x1d) < 2) || ((ushort)(uVar1 - 0x17) < 3)) ||
         ((ushort)(uVar1 - 0x100) < 5)) {
        iVar5 = FUN_1e5dd15a130(param_1,uVar1,(longlong)puVar7 + 0x13,param_3,&local_res8);
        iVar4 = 0;
        if (iVar5 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x834,"mbedtls_ssl_tls13_generate_and_write_xxdh_key_exchange",iVar5);
          return iVar5;
        }
      }
      else {
        iVar4 = -0x6c00;
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      puVar12 = (undefined1 *)((longlong)puVar7 + 0x13 + (longlong)local_res8);
      *(ushort *)((longlong)puVar7 + 0x11) = (ushort)local_res8 >> 8 | (ushort)local_res8 << 8;
      uVar1 = (short)puVar12 - (short)(ushort *)((longlong)puVar7 + 0xf);
      lVar11 = (longlong)puVar12 - (longlong)puVar9;
      *(ushort *)((longlong)puVar7 + 0xd) = uVar1 >> 8 | uVar1 * 0x100;
      lVar8 = param_1[0xe];
      uVar3 = FUN_1e5dd138470(0x33);
LAB_1e5dd1579c1:
      *(uint *)(lVar8 + 0xcc8) = *(uint *)(lVar8 + 0xcc8) | uVar3;
    }
    else {
      uVar3 = (uint)*(ushort *)(lVar8 + 0x3c);
      lVar11 = 0;
      if (*(short *)(lVar8 + 0x7f0) == 0) {
        if (*(ushort *)(lVar8 + 0x3c) == 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x8ab,"no matching named group found",uVar6);
          return -0x6e00;
        }
        iVar4 = FUN_1e5dd136fc0(puVar9,param_3,6);
        if (iVar4 != 0) {
          return -0x6a00;
        }
        *puVar9 = 0x2003300;
        *(ushort *)((longlong)puVar7 + 0xf) = (ushort)uVar3 >> 8 | (ushort)uVar3 << 8;
        uVar6 = FUN_1e5dd158c80(uVar3 & 0xffff);
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x8bd,"HRR selected_group: %s (%x)",uVar6,CONCAT44(uVar14,uVar3));
        lVar8 = param_1[0xe];
        lVar11 = 6;
        uVar3 = FUN_1e5dd138470(0x33);
        goto LAB_1e5dd1579c1;
      }
      FUN_1e5dd1599b0(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x8a6,"Skip key_share extension in HRR",uVar6);
    }
    puVar9 = (undefined4 *)((longlong)puVar9 + lVar11);
    param_2 = local_res10;
  }
  if ((param_5 == 0) && ((*(byte *)(param_1[0xe] + 0x38) & 5) != 0)) {
    if (*(longlong *)(param_1[0xe] + 0x690) != 0) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x2f2,"server hello, adding pre_shared_key extension",uVar6);
      iVar2 = FUN_1e5dd136fc0(puVar9,param_3,6);
      if (iVar2 == 0) {
        *puVar9 = 0x2002900;
        *(ushort *)(puVar9 + 1) =
             *(ushort *)(param_1[0xe] + 0x6a0) >> 8 | *(ushort *)(param_1[0xe] + 0x6a0) << 8;
        FUN_1e5dd1599b0(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x2fd,"sent selected_identity: %u",*(undefined2 *)(param_1[0xe] + 0x6a0));
        lVar8 = param_1[0xe];
        uVar3 = FUN_1e5dd138470(0x29);
        *(uint *)(lVar8 + 0xcc8) = *(uint *)(lVar8 + 0xcc8) | uVar3;
        puVar9 = (undefined4 *)((longlong)puVar9 + 6);
        goto LAB_1e5dd157aca;
      }
      iVar2 = -0x6a00;
    }
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x947,"ssl_tls13_write_server_pre_shared_key_ext",iVar2);
  }
  else {
LAB_1e5dd157aca:
    uVar1 = ((short)puVar9 - (short)puVar10) - 2;
    *puVar10 = uVar1 >> 8 | uVar1 * 0x100;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x951,"server hello extensions",puVar10,(longlong)puVar9 - (longlong)puVar10);
    *param_4 = (longlong)puVar9 - (longlong)param_2;
    uVar14 = 0x1e5;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x955,"server hello",param_2,(longlong)puVar9 - (longlong)param_2);
    uVar13 = 2;
    if (param_5 != 0) {
      uVar13 = 0xfffffffe;
    }
    FUN_1e5dd13a460(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x95a,CONCAT44(uVar14,uVar13),*(undefined4 *)(param_1[0xe] + 0xcc8),0);
    iVar2 = 0;
  }
  return iVar2;
}

