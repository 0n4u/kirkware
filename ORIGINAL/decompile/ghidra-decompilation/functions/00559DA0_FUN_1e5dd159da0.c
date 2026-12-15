/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd159da0
 * RVA: 0x559DA0
 * Ghidra symbol: FUN_1e5dd159da0
 * Signature: undefined FUN_1e5dd159da0(void)
 */

undefined8 FUN_1e5dd159da0(longlong param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_1e5dd138470(param_3);
  FUN_1e5dd13a300(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x65d,param_2,param_3,"received",0);
  if ((param_4 & uVar2) == 0) {
    FUN_1e5dd13a300(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x661,param_2,param_3,"is illegal",0);
    FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
    uVar3 = 0xffff9a00;
  }
  else {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x70) + 0xccc);
    *puVar1 = *puVar1 | uVar2;
    if (((param_2 + 2U < 0xe) && ((0x2411U >> (param_2 + 2U & 0x1f) & 1) != 0)) &&
       ((*(uint *)(*(longlong *)(param_1 + 0x70) + 0xcc8) & uVar2) == 0)) {
      FUN_1e5dd13a300(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x67c,param_2,param_3,"is unsupported",0);
      FUN_1e5dd141770(param_1,0x6e,0xffff8b00);
      uVar3 = 0xffff8b00;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}

