/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15b940
 * RVA: 0x55B940
 * Ghidra symbol: FUN_1e5dd15b940
 * Signature: undefined FUN_1e5dd15b940(void)
 */

int FUN_1e5dd15b940(longlong param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x4ff,"=> write change cipher spec");
  if (*(char *)(*(longlong *)(param_1 + 0x70) + 0x3a) == '\0') {
    puVar2 = *(undefined1 **)(param_1 + 0x180);
    uVar3 = 1;
    iVar1 = FUN_1e5dd136fc0(puVar2,puVar2 + 0x4000);
    if (iVar1 == 0) {
      *puVar2 = (char)uVar3;
      *(undefined8 *)(param_1 + 400) = uVar3;
      *(undefined4 *)(param_1 + 0x188) = 0x14;
      iVar1 = FUN_1e5dd143420(param_1,0);
      if (iVar1 == 0) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0x3a) = 1;
      }
    }
    else {
      iVar1 = -0x6a00;
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x516,"<= write change cipher spec");
  return iVar1;
}

