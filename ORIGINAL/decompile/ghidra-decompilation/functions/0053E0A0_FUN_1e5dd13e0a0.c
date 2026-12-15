/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13e0a0
 * RVA: 0x53E0A0
 * Ghidra symbol: FUN_1e5dd13e0a0
 * Signature: undefined FUN_1e5dd13e0a0(void)
 */

int FUN_1e5dd13e0a0(longlong param_1)

{
  int iVar1;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1218,"=> write hello request");
  *(undefined8 *)(param_1 + 400) = 4;
  *(undefined4 *)(param_1 + 0x188) = 0x16;
  **(undefined1 **)(param_1 + 0x180) = 0;
  iVar1 = FUN_1e5dd142ee0(param_1,1,1);
  if (iVar1 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x121f,"mbedtls_ssl_write_handshake_msg",iVar1);
    return iVar1;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1223,"<= write hello request");
  return 0;
}

