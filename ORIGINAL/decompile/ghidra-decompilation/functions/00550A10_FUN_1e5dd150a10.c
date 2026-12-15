/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd150a10
 * RVA: 0x550A10
 * Ghidra symbol: FUN_1e5dd150a10
 * Signature: undefined FUN_1e5dd150a10(void)
 */

undefined8 FUN_1e5dd150a10(longlong param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  uint uVar2;
  longlong lVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ushort *puVar10;
  char *pcVar11;
  
  lVar3 = *(longlong *)(param_1 + 0x70);
  iVar5 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar5 == 0) {
    puVar6 = param_2 + 1;
    pcVar11 = (char *)(ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
    iVar5 = FUN_1e5dd136fc0(puVar6,param_3);
    if (iVar5 == 0) {
      puVar1 = (ushort *)(pcVar11 + (longlong)puVar6);
      puVar10 = puVar6;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x825,"encrypted extensions",puVar6,pcVar11);
      *(undefined4 *)(lVar3 + 0xccc) = 0;
      do {
        if (puVar1 <= puVar6) {
          uVar2 = *(uint *)(lVar3 + 0xccc);
          if ((uVar2 & 0x10000004) == 0x10000004) {
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                            ,0x877,
                            "Record size limit extension cannot be used with max fragment length extension"
                            ,puVar10,pcVar11);
            FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
            uVar8 = 0xffff9a00;
          }
          else {
            FUN_1e5dd13a460(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                            ,0x87f,8,uVar2,0);
            if (puVar6 == param_3) {
              uVar8 = 0;
            }
            else {
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                              ,0x883,"EncryptedExtension lengths misaligned");
LAB_1e5dd150d00:
              FUN_1e5dd141770(param_1,0x32,0xffff8d00);
              uVar8 = 0xffff8d00;
            }
          }
          return uVar8;
        }
        lVar7 = 4;
        iVar5 = FUN_1e5dd136fc0(puVar6,puVar1);
        if (iVar5 != 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x833,"missing input data in %s","ssl_tls13_parse_encrypted_extensions");
          goto LAB_1e5dd150d00;
        }
        uVar4 = *puVar6 >> 8 | *puVar6 << 8;
        lVar7 = (longlong)puVar6 + lVar7;
        uVar9 = (ulonglong)(ushort)(puVar6[1] >> 8 | puVar6[1] << 8);
        iVar5 = FUN_1e5dd136fc0(lVar7,puVar1,uVar9);
        if (iVar5 != 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x838,"missing input data in %s","ssl_tls13_parse_encrypted_extensions");
          goto LAB_1e5dd150d00;
        }
        uVar8 = FUN_1e5dd159da0(param_1,8,uVar4,0x10004dd6);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        if (uVar4 == 0x10) {
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x844,"found alpn extension");
          uVar8 = FUN_1e5dd1503e0(param_1,lVar7,uVar9);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
        }
        else {
          pcVar11 = "( ignored )";
          puVar10 = (ushort *)(ulonglong)uVar4;
          FUN_1e5dd13a300();
        }
        puVar6 = (ushort *)(lVar7 + uVar9);
      } while( true );
    }
    uVar8 = 0x822;
  }
  else {
    uVar8 = 0x81e;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,uVar8,"missing input data in %s","ssl_tls13_parse_encrypted_extensions");
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return 0xffff8d00;
}

