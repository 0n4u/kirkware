/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1427a0
 * RVA: 0x5427A0
 * Ghidra symbol: FUN_1e5dd1427a0
 * Signature: undefined FUN_1e5dd1427a0(void)
 */

void FUN_1e5dd1427a0(longlong *param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1[0xe] + 0x764) = *(undefined4 *)(*param_1 + 0x154);
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x207,"update timeout value to %lu millisecs",
                  *(undefined4 *)(param_1[0xe] + 0x764));
  uVar1 = *(uint *)(param_1[0xe] + 0x764);
  if (param_1[0x15] != 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x123,"set_timer to %d ms",uVar1);
    (*(code *)param_1[0x15])(param_1[0x14],uVar1 >> 2,uVar1);
  }
  if (((int)param_1[0x1f] == 0x16) && (*(char *)param_1[0x1d] == '\x14')) {
    *(undefined1 *)(param_1[0xe] + 0xd) = 3;
    return;
  }
  *(undefined1 *)(param_1[0xe] + 0xd) = 2;
  return;
}

