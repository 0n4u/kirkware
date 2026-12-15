/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd146900
 * RVA: 0x546900
 * Ghidra symbol: FUN_1e5dd146900
 * Signature: undefined FUN_1e5dd146900(void)
 */

undefined8 FUN_1e5dd146900(longlong param_1)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x11c);
  sVar2 = FUN_1e5dd138d10(uVar1);
  if (sVar2 == 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x709,"should never happen");
    return 0xffff9400;
  }
  uVar4 = FUN_1e5dd138270(sVar2);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x70e,"ECDH curve: %s",uVar4);
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar3 = FUN_1e5dd136f10(param_1,uVar1);
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  FUN_1e5dd159b80(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x715,*(longlong *)(param_1 + 0x70) + 0x118,CONCAT44(uVar5,1));
  return 0;
}

