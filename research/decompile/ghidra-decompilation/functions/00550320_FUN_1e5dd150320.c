/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd150320
 * RVA: 0x550320
 * Ghidra symbol: FUN_1e5dd150320
 * Signature: undefined FUN_1e5dd150320(void)
 */

int FUN_1e5dd150320(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if ((((*(char *)param_1[0xe] != '\0') && (lVar1 = param_1[0xd], lVar1 != 0)) &&
      (*(longlong *)(lVar1 + 0x80) != 0)) &&
     (iVar3 = 0, ((uint)*(byte *)(lVar1 + 0xa4) & *(uint *)(*param_1 + 0x20) & 5) != 0)) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x30d,"Ticket is configured");
    iVar3 = 1;
  }
  iVar2 = FUN_1e5dd137540(*param_1);
  if (iVar2 != 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x312,"PSK is configured");
    return iVar3 + 1;
  }
  return iVar3;
}

