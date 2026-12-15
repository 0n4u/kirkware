/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd159fd0
 * RVA: 0x559FD0
 * Ghidra symbol: FUN_1e5dd159fd0
 * Signature: undefined FUN_1e5dd159fd0(void)
 */

void FUN_1e5dd159fd0(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0fa170();
  if (iVar1 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x2d,"psa_crypto_init",iVar1);
  }
  FUN_1e5dd1178a0(iVar1,&DAT_1e5dd20f7a0,7,&LAB_1e5dd1177a0);
  return;
}

