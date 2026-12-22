/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15b870
 * RVA: 0x55B870
 * Ghidra symbol: FUN_1e5dd15b870
 * Signature: undefined FUN_1e5dd15b870(void)
 */

int FUN_1e5dd15b870(undefined8 param_1)

{
  int iVar1;
  longlong local_res10;
  undefined8 local_res18;
  longlong local_res20;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x407,"=> write certificate verify");
  iVar1 = FUN_1e5dd142920(param_1,0xf,&local_res10,&local_res20);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd15c050(param_1,local_res10,local_res20 + local_res10,&local_res18);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd136da0(param_1,0xf,local_res10,local_res18);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd140ab0(param_1,local_res20,local_res18);
      }
    }
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x419,"<= write certificate verify");
  return iVar1;
}

