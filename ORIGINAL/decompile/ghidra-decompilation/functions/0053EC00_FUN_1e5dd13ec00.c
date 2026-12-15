/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13ec00
 * RVA: 0x53EC00
 * Ghidra symbol: FUN_1e5dd13ec00
 * Signature: undefined FUN_1e5dd13ec00(void)
 */

undefined8 FUN_1e5dd13ec00(longlong param_1)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0xb0) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0xb0))(*(undefined8 *)(param_1 + 0xa0));
    if (iVar1 == 2) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x131,"timer expired");
      return 0xffffffff;
    }
  }
  return 0;
}

