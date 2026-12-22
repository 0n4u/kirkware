/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b6e0
 * RVA: 0x53B6E0
 * Ghidra symbol: FUN_1e5dd13b6e0
 * Signature: undefined FUN_1e5dd13b6e0(void)
 */

ulonglong FUN_1e5dd13b6e0(longlong *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1236,"=> renegotiate");
  uVar2 = FUN_1e5dd13cc40(param_1);
  if ((int)uVar2 == 0) {
    if ((*(char *)(*param_1 + 9) == '\x01') && (*(int *)((longlong)param_1 + 0xc) == 3)) {
      if (*(char *)(*param_1 + 8) == '\x01') {
        *(undefined4 *)(param_1[0xe] + 0x75c) = 1;
      }
      else {
        *(undefined4 *)(param_1[0xe] + 0x760) = 1;
      }
    }
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 1;
    uVar1 = FUN_1e5dd138d70(param_1);
    if (uVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x124d,"mbedtls_ssl_handshake",uVar1);
      return (ulonglong)uVar1;
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1251,"<= renegotiate");
    uVar2 = 0;
  }
  return uVar2;
}

