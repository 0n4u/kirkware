/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14abd0
 * RVA: 0x54ABD0
 * Ghidra symbol: FUN_1e5dd14abd0
 * Signature: undefined FUN_1e5dd14abd0(void)
 */

undefined8 FUN_1e5dd14abd0(longlong param_1,ulonglong *param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 in_stack_fffffffffffffff0;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffff0 >> 0x20);
  puVar1 = (ushort *)*param_2 + 1;
  if (param_3 < puVar1) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xd40,"bad client key exchange message");
    return 0xffff8d00;
  }
  uVar2 = *(ushort *)*param_2;
  uVar4 = (ulonglong)(ushort)(uVar2 >> 8 | uVar2 << 8);
  *param_2 = (ulonglong)puVar1;
  if (param_3 < (ushort *)((longlong)puVar1 + uVar4)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xd48,"bad client key exchange message");
    return 0xffff8d00;
  }
  iVar3 = FUN_1e5dd165880(*(longlong *)(param_1 + 0x70) + 0x78,puVar1,uVar4);
  if (iVar3 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xd4d,"mbedtls_dhm_read_public",CONCAT44(uVar5,iVar3));
    return 0xffff8d00;
  }
  *param_2 = *param_2 + uVar4;
  FUN_1e5dd1597b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0xd53,"DHM: GY",*(longlong *)(param_1 + 0x70) + 0xb8);
  return 0;
}

