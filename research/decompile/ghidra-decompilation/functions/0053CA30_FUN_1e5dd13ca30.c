/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13ca30
 * RVA: 0x53CA30
 * Ghidra symbol: FUN_1e5dd13ca30
 * Signature: undefined FUN_1e5dd13ca30(void)
 */

int FUN_1e5dd13ca30(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong *param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_28 [32];
  
  FUN_1e5dd101f30(local_28);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1c7f,"=> calc verify");
  uVar3 = FUN_1e5dd101e60(param_2);
  iVar2 = FUN_1e5dd101f40(local_28,uVar3,0);
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd1018b0(local_28,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd1019e0(local_28,param_3);
      if (iVar2 == 0) {
        uVar3 = FUN_1e5dd101e60(param_2);
        bVar1 = FUN_1e5dd101b90(uVar3);
        *param_4 = (ulonglong)bVar1;
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1c91,"calculated verify result",param_3,(ulonglong)bVar1);
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1c92,"<= calc verify");
      }
    }
  }
  FUN_1e5dd101aa0(local_28);
  return iVar2;
}

