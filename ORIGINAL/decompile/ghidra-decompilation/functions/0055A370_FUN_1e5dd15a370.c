/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15a370
 * RVA: 0x55A370
 * Ghidra symbol: FUN_1e5dd15a370
 * Signature: undefined FUN_1e5dd15a370(void)
 */

void FUN_1e5dd15a370(longlong param_1)

{
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x4d1,"=> handshake wrapup");
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x4d3,"Switch to application keys for inbound traffic");
  FUN_1e5dd142880(param_1,*(undefined8 *)(param_1 + 0x98));
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x4d6,"Switch to application keys for outbound traffic");
  FUN_1e5dd1428a0(param_1,*(undefined8 *)(param_1 + 0x98));
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_1e5dd13ac80();
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x60));
  }
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x4e3,"<= handshake wrapup");
  return;
}

