/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15a040
 * RVA: 0x55A040
 * Ghidra symbol: FUN_1e5dd15a040
 * Signature: undefined FUN_1e5dd15a040(void)
 */

int FUN_1e5dd15a040(longlong param_1,uint param_2,longlong *param_3,longlong *param_4)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd141fb0(param_1,0);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0xf8) == 0x16) && (**(byte **)(param_1 + 0xe8) == param_2)) {
      *param_3 = (longlong)(*(byte **)(param_1 + 0xe8) + 4);
      *param_4 = *(longlong *)(param_1 + 0x130) + -4;
    }
    else {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x47,"Receive unexpected handshake message.");
      FUN_1e5dd141770(param_1,10,0xffff8900);
      iVar1 = -0x7700;
    }
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x41,"mbedtls_ssl_read_record",iVar1);
  }
  return iVar1;
}

