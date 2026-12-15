/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd139330
 * RVA: 0x539330
 * Ghidra symbol: FUN_1e5dd139330
 * Signature: undefined FUN_1e5dd139330(void)
 */

void FUN_1e5dd139330(longlong param_1)

{
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x201b,"=> handshake wrapup: final free");
  FUN_1e5dd138f80(param_1);
  thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x70));
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_1e5dd142950();
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x88));
  }
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = 0;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x202e,"<= handshake wrapup: final free");
  return;
}

