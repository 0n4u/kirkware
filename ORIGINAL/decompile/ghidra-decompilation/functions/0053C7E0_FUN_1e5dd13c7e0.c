/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13c7e0
 * RVA: 0x53C7E0
 * Ghidra symbol: FUN_1e5dd13c7e0
 * Signature: undefined FUN_1e5dd13c7e0(void)
 */

int FUN_1e5dd13c7e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined1 local_38 [32];
  
  FUN_1e5dd101f30(local_38);
  lVar3 = *(longlong *)(param_1 + 0x68);
  if (lVar3 == 0) {
    lVar3 = *(longlong *)(param_1 + 0x60);
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1fcd,"=> calc finished tls");
  uVar2 = FUN_1e5dd101e60(param_2);
  iVar1 = FUN_1e5dd101f40(local_38,uVar2,0);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd1018b0(local_38,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd1019e0(local_38,param_3);
      if (iVar1 == 0) {
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1fde,"finished output",param_3,param_4);
        pcVar4 = "server finished";
        if (param_6 == 0) {
          pcVar4 = "client finished";
        }
        (**(code **)(*(longlong *)(param_1 + 0x70) + 0x30))
                  (lVar3 + 0x40,0x30,pcVar4,param_3,param_4,param_5,0xc);
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1fe8,"calc finished result",param_5,0xc);
        FUN_1e5dd1016b0(param_3,param_4);
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1fec,"<= calc finished");
      }
    }
  }
  FUN_1e5dd101aa0(local_38);
  return iVar1;
}

