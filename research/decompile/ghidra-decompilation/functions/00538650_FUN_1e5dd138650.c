/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138650
 * RVA: 0x538650
 * Ghidra symbol: FUN_1e5dd138650
 * Signature: undefined FUN_1e5dd138650(void)
 */

int FUN_1e5dd138650(longlong param_1,undefined8 param_2,ulonglong *param_3,undefined8 param_4,
                   undefined8 param_5,undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 local_38 [32];
  
  uVar3 = FUN_1e5dd101e70(param_6);
  bVar1 = FUN_1e5dd101b90(uVar3);
  *param_3 = (ulonglong)bVar1;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x23d2,"Perform mbedtls-based computation of digest of ServerKeyExchange");
  FUN_1e5dd101f30(local_38);
  iVar2 = FUN_1e5dd101f40(local_38,uVar3,0);
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd1021d0(local_38);
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd1022e0(local_38,*(longlong *)(param_1 + 0x70) + 0x848,0x40);
      if (iVar2 == 0) {
        iVar2 = FUN_1e5dd1022e0(local_38,param_4,param_5);
        if (iVar2 == 0) {
          iVar2 = FUN_1e5dd1019e0(local_38,param_2);
          if (iVar2 == 0) {
            FUN_1e5dd101aa0(local_38);
            return 0;
          }
          uVar3 = 0x23ee;
          pcVar4 = "mbedtls_md_finish";
        }
        else {
          uVar3 = 0x23ea;
          pcVar4 = "mbedtls_md_update";
        }
      }
      else {
        uVar3 = 0x23e6;
        pcVar4 = "mbedtls_md_update";
      }
    }
    else {
      uVar3 = 0x23e2;
      pcVar4 = "mbedtls_md_starts";
    }
  }
  else {
    uVar3 = 0x23de;
    pcVar4 = "mbedtls_md_setup";
  }
  FUN_1e5dd159ac0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,uVar3,pcVar4,iVar2);
  FUN_1e5dd101aa0(local_38);
  FUN_1e5dd142640(param_1,2,0x50);
  return iVar2;
}

