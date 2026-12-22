/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138490
 * RVA: 0x538490
 * Ghidra symbol: FUN_1e5dd138490
 * Signature: undefined FUN_1e5dd138490(void)
 */

int FUN_1e5dd138490(longlong param_1,int param_2,undefined8 param_3,ulonglong param_4,
                   undefined8 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_28 [32];
  
  if (param_2 == 9) {
    if (param_4 < 0x20) {
      return -0x6c00;
    }
    FUN_1e5dd101f30(local_28);
    uVar2 = FUN_1e5dd101e70(9);
    iVar1 = FUN_1e5dd101f40(local_28,uVar2,0);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_1e5dd1018b0(local_28,*(longlong *)(param_1 + 0x70) + 0x7c0), iVar1 == 0)) {
      iVar1 = FUN_1e5dd1019e0(local_28,param_3);
      if (iVar1 == 0) {
        *param_5 = 0x20;
      }
      else {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1959,"mbedtls_md_finish",iVar1);
      }
    }
  }
  else {
    if (param_2 != 10) {
      return -0x6c00;
    }
    if (param_4 < 0x30) {
      return -0x6c00;
    }
    FUN_1e5dd101f30(local_28);
    uVar2 = FUN_1e5dd101e70(10);
    iVar1 = FUN_1e5dd101f40(local_28,uVar2,0);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_1e5dd1018b0(local_28,*(longlong *)(param_1 + 0x70) + 0x7d8), iVar1 == 0)) {
      iVar1 = FUN_1e5dd1019e0(local_28,param_3);
      if (iVar1 == 0) {
        *param_5 = 0x30;
      }
      else {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1933,"mbedtls_md_finish",iVar1);
      }
    }
  }
  FUN_1e5dd101aa0(local_28);
  return iVar1;
}

