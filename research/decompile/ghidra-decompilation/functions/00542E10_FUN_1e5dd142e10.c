/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142e10
 * RVA: 0x542E10
 * Ghidra symbol: FUN_1e5dd142e10
 * Signature: undefined FUN_1e5dd142e10(void)
 */

int FUN_1e5dd142e10(longlong param_1)

{
  int iVar1;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1445,"=> write change cipher spec");
  *(undefined4 *)(param_1 + 0x188) = 0x14;
  *(undefined8 *)(param_1 + 400) = 1;
  **(undefined1 **)(param_1 + 0x180) = 1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  iVar1 = FUN_1e5dd142ee0(param_1,1,1);
  if (iVar1 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x144e,"mbedtls_ssl_write_handshake_msg",iVar1);
    return iVar1;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1452,"<= write change cipher spec");
  return 0;
}

