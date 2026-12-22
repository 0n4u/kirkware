/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd150610
 * RVA: 0x550610
 * Ghidra symbol: FUN_1e5dd150610
 * Signature: undefined FUN_1e5dd150610(void)
 */

undefined8 FUN_1e5dd150610(longlong param_1,byte *param_2,ushort *param_3)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  ushort *puVar7;
  byte *pbVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ushort *puVar11;
  char *in_stack_ffffffffffffffb8;
  undefined4 uVar12;
  undefined4 uVar13;
  ushort *in_stack_ffffffffffffffc0;
  
  lVar1 = *(longlong *)(param_1 + 0x70);
  uVar9 = 1;
  iVar3 = FUN_1e5dd136fc0(param_2,param_3,1);
  if (iVar3 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x96c,"missing input data in %s","ssl_tls13_parse_certificate_request");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  uVar10 = (ulonglong)*param_2;
  puVar7 = (ushort *)(param_2 + 1);
  if (uVar10 != 0) {
    iVar3 = FUN_1e5dd136fc0(puVar7,param_3,*param_2);
    if (iVar3 != 0) {
      uVar9 = 0x971;
      goto LAB_1e5dd15079d;
    }
    in_stack_ffffffffffffffb8 = "Certificate Request Context";
    in_stack_ffffffffffffffc0 = puVar7;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x973,"Certificate Request Context",puVar7,uVar10);
    lVar4 = _calloc_base(1,uVar10);
    *(longlong *)(lVar1 + 0xcd8) = lVar4;
    if (lVar4 == 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x978,"buffer too small");
      return 0xffff8100;
    }
    FUN_1e5dd16b4d0(lVar4,puVar7,uVar10);
    puVar7 = (ushort *)((longlong)puVar7 + uVar10);
  }
  iVar3 = FUN_1e5dd136fc0(puVar7,param_3,2);
  if (iVar3 == 0) {
    puVar11 = puVar7 + 1;
    uVar10 = (ulonglong)(ushort)(*puVar7 >> 8 | *puVar7 << 8);
    iVar3 = FUN_1e5dd136fc0(puVar11,param_3);
    uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
    uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
    if (iVar3 == 0) {
      puVar7 = (ushort *)(uVar10 + (longlong)puVar11);
      *(undefined4 *)(lVar1 + 0xccc) = 0;
      do {
        if (puVar7 <= puVar11) {
          FUN_1e5dd13a460(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x9b6,CONCAT44(uVar12,0xd),
                          CONCAT44(uVar13,*(undefined4 *)(lVar1 + 0xccc)),0);
          if (puVar11 == param_3) {
            if ((*(byte *)(lVar1 + 0xccc) & 0x20) != 0) {
              *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0x7f2) = 1;
              return 0;
            }
            uVar9 = 3;
            pcVar6 = "no signature algorithms extension found";
            uVar5 = 0x9c5;
          }
          else {
            uVar5 = 0x9bb;
            pcVar6 = "CertificateRequest misaligned";
          }
          FUN_1e5dd1599b0(param_1,uVar9,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,uVar5,pcVar6);
LAB_1e5dd1509cb:
          FUN_1e5dd141770(param_1,0x32,0xffff8d00);
          return 0xffff8d00;
        }
        uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
        lVar4 = 4;
        iVar3 = FUN_1e5dd136fc0(puVar11,puVar7);
        if (iVar3 != 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x991,"missing input data in %s","ssl_tls13_parse_certificate_request");
          goto LAB_1e5dd1509cb;
        }
        uVar2 = *puVar11 >> 8 | *puVar11 << 8;
        pbVar8 = (byte *)((longlong)puVar11 + lVar4);
        uVar10 = (ulonglong)(ushort)(puVar11[1] >> 8 | puVar11[1] << 8);
        iVar3 = FUN_1e5dd136fc0(pbVar8,puVar7,uVar10);
        if (iVar3 != 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x996,"missing input data in %s","ssl_tls13_parse_certificate_request");
          goto LAB_1e5dd1509cb;
        }
        uVar5 = FUN_1e5dd159da0(param_1,0xd,uVar2,0xfac0229);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        puVar11 = (ushort *)(pbVar8 + uVar10);
        if (uVar2 == 0xd) {
          in_stack_ffffffffffffffb8 = "found signature algorithms extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x9a2,"found signature algorithms extension");
          uVar5 = FUN_1e5dd139fb0(param_1,pbVar8,puVar11);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
        else {
          in_stack_ffffffffffffffc0 =
               (ushort *)((ulonglong)in_stack_ffffffffffffffc0 & 0xffffffff00000000);
          in_stack_ffffffffffffffb8 = (char *)CONCAT44(uVar13,0xd);
          FUN_1e5dd13a300();
        }
        uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
        uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
      } while( true );
    }
    uVar9 = 0x988;
  }
  else {
    uVar9 = 0x984;
  }
LAB_1e5dd15079d:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,uVar9,"missing input data in %s","ssl_tls13_parse_certificate_request");
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return 0xffff8d00;
}

