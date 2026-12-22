/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152b70
 * RVA: 0x552B70
 * Ghidra symbol: FUN_1e5dd152b70
 * Signature: undefined FUN_1e5dd152b70(void)
 */

undefined4 FUN_1e5dd152b70(longlong param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = *(short *)(*(longlong *)(param_1 + 0x70) + 0x7f0);
  if ((sVar1 != 0) &&
     ((((ushort)(sVar1 - 0x1dU) < 2 || ((ushort)(sVar1 - 0x17U) < 3)) ||
      ((ushort)(sVar1 - 0x100U) < 5)))) {
    iVar2 = FUN_1e5dd0fa3e0(*(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x278));
    if (iVar2 != 0) {
      uVar3 = FUN_1e5dd1178a0(iVar2,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0xc1,"psa_destroy_key",uVar3);
      return uVar3;
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x278) = 0;
    return 0;
  }
  return 0xffff9400;
}

