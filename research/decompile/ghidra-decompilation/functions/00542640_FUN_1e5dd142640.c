/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142640
 * RVA: 0x542640
 * Ghidra symbol: FUN_1e5dd142640
 * Signature: undefined FUN_1e5dd142640(void)
 */

ulonglong FUN_1e5dd142640(longlong *param_1,byte param_2,byte param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_3;
  uVar3 = (uint)param_2;
  if ((param_1 == (longlong *)0x0) || (*param_1 == 0)) {
    return 0xffff8f00;
  }
  if (param_1[0x33] != 0) {
    uVar2 = FUN_1e5dd140f70();
    return uVar2;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1430,"=> send alert message");
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1431,"send alert level=%u message=%u",uVar3,uVar4);
  *(undefined4 *)(param_1 + 0x31) = 0x15;
  param_1[0x32] = 2;
  *(byte *)param_1[0x30] = param_2;
  *(byte *)(param_1[0x30] + 1) = param_3;
  uVar1 = FUN_1e5dd143420(param_1,1);
  if (uVar1 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x1439,"mbedtls_ssl_write_record",uVar1);
    return (ulonglong)uVar1;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x143c,"<= send alert message",uVar3,uVar4);
  return 0;
}

