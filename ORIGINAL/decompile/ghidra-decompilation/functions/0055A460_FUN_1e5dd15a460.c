/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15a460
 * RVA: 0x55A460
 * Ghidra symbol: FUN_1e5dd15a460
 * Signature: undefined FUN_1e5dd15a460(void)
 */

undefined8
FUN_1e5dd15a460(undefined8 param_1,ushort *param_2,ushort *param_3,undefined8 *param_4,
               ulonglong *param_5)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  ulonglong uVar5;
  ushort *puVar6;
  ushort uVar7;
  
  *param_4 = 0;
  *param_5 = 0;
  if (param_2 != param_3) {
    iVar4 = 2;
    iVar1 = FUN_1e5dd136fc0(param_2,param_3,2);
    if (iVar1 != 0) {
      FUN_1e5dd1599b0(param_1,iVar4 + -1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,iVar4 + 0x75,"missing input data in %s",
                      "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    puVar2 = param_2 + 1;
    uVar5 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
    iVar1 = FUN_1e5dd136fc0(puVar2,param_3);
    if (iVar1 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x7c,"missing input data in %s",
                      "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    puVar6 = (ushort *)(uVar5 + (longlong)puVar2);
    if (puVar2 < puVar6) {
      do {
        iVar1 = FUN_1e5dd136fc0();
        if (iVar1 != 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,0x83,"missing input data in %s",
                          "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
          FUN_1e5dd141770(param_1,0x32,0xffff8d00);
          return 0xffff8d00;
        }
        puVar3 = puVar2 + 2;
        uVar5 = (ulonglong)(ushort)(puVar2[1] >> 8 | puVar2[1] << 8);
        uVar7 = *puVar2 >> 8 | *puVar2 << 8;
        iVar1 = FUN_1e5dd136fc0(puVar3,puVar6);
        if (iVar1 != 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,0x87,"missing input data in %s",
                          "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
          FUN_1e5dd141770(param_1,0x32,0xffff8d00);
          return 0xffff8d00;
        }
        puVar2 = (ushort *)(uVar5 + (longlong)puVar3);
        if (uVar7 == 0x2b) {
          *param_4 = puVar3;
          *param_5 = (ulonglong)puVar2;
          return 1;
        }
      } while (puVar2 < puVar6);
    }
  }
  return 0;
}

