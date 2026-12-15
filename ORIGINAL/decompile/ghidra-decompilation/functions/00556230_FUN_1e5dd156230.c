/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd156230
 * RVA: 0x556230
 * Ghidra symbol: FUN_1e5dd156230
 * Signature: undefined FUN_1e5dd156230(void)
 */

uint FUN_1e5dd156230(undefined8 *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  
  iVar3 = FUN_1e5dd136fc0(param_2,param_3,1);
  if (iVar3 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x316,"missing input data in %s","ssl_tls13_parse_supported_versions_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  uVar4 = (ulonglong)*param_2;
  param_2 = param_2 + 1;
  iVar3 = FUN_1e5dd136fc0(param_2,param_3);
  if (iVar3 == 0) {
    pbVar1 = param_2 + uVar4;
    while( true ) {
      if (pbVar1 <= param_2) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x32e,"No supported version found.");
        FUN_1e5dd141770(param_1,0x46,0xffff9180);
        return 0xffff9180;
      }
      iVar3 = FUN_1e5dd136fc0(param_2,pbVar1,2);
      if (iVar3 != 0) break;
      uVar2 = FUN_1e5dd142360();
      param_2 = param_2 + 2;
      if ((uVar2 == 0x304) ||
         (((uVar2 == 0x303 && (((int *)*param_1)[1] < 0x304)) && (0x302 < *(int *)*param_1)))) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x336,"Negotiated version: [%04x]",(uint)uVar2);
        return (uint)uVar2;
      }
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x31d,"missing input data in %s","ssl_tls13_parse_supported_versions_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x31a,"missing input data in %s","ssl_tls13_parse_supported_versions_ext");
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return 0xffff8d00;
}

