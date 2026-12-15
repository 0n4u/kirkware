/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15ba10
 * RVA: 0x55BA10
 * Ghidra symbol: FUN_1e5dd15ba10
 * Signature: undefined FUN_1e5dd15ba10(void)
 */

int FUN_1e5dd15ba10(longlong *param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong local_res8;
  longlong local_res10;
  undefined4 uVar3;
  
  uVar3 = 0x1e5;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x4b9,"=> write finished message");
  iVar2 = FUN_1e5dd15c5d0(param_1,param_1[0xe] + 0x7f9,0x40,param_1[0xe] + 0x840,
                          CONCAT44(uVar3,(uint)*(byte *)(*param_1 + 8)));
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd142920(param_1,0x14,&local_res8,&local_res10);
    if (iVar2 == 0) {
      uVar1 = *(undefined8 *)(param_1[0xe] + 0x840);
      iVar2 = FUN_1e5dd136fc0(local_res8,local_res10 + local_res8,uVar1);
      if (iVar2 == 0) {
        FUN_1e5dd16b4d0();
        iVar2 = FUN_1e5dd136da0(param_1,0x14,local_res8,uVar1);
        if (iVar2 == 0) {
          iVar2 = FUN_1e5dd140ab0(param_1,local_res10,uVar1);
        }
      }
      else {
        iVar2 = -0x6a00;
      }
    }
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x496,"calculate_verify_data failed",iVar2);
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x4ca,"<= write finished message");
  return iVar2;
}

