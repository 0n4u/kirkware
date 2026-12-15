/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1428c0
 * RVA: 0x5428C0
 * Ghidra symbol: FUN_1e5dd1428c0
 * Signature: undefined FUN_1e5dd1428c0(void)
 */

void FUN_1e5dd1428c0(longlong param_1,uint param_2)

{
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x123,"set_timer to %d ms",param_2);
    (**(code **)(param_1 + 0xa8))(*(undefined8 *)(param_1 + 0xa0),param_2 >> 2,param_2);
  }
  return;
}

