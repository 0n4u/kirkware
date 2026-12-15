/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15e150
 * RVA: 0x55E150
 * Ghidra symbol: FUN_1e5dd15e150
 * Signature: undefined FUN_1e5dd15e150(void)
 */

int FUN_1e5dd15e150(longlong *param_1,int param_2,undefined4 param_3,longlong param_4,
                   undefined8 param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar2 = FUN_1e5dd145da0(param_3);
  if (lVar2 == 0) {
    FUN_1e5dd1599b0(param_5,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                    ,0x3bc,"ciphersuite info for %d not found",param_3);
    return -0x7100;
  }
  lVar3 = FUN_1e5dd12b670(*(undefined1 *)(lVar2 + 0x10));
  if (lVar3 != 0) {
    iVar1 = FUN_1e5dd12b8d0(param_1 + 0x10,lVar3);
    if (iVar1 != 0) {
      FUN_1e5dd159ac0(param_5,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x3cd,"mbedtls_cipher_setup",iVar1);
      return iVar1;
    }
    iVar1 = FUN_1e5dd12b8d0(param_1 + 0x1c,lVar3);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        lVar4 = 0x50;
        uVar5 = 0x40;
        lVar7 = param_4 + 0x20;
        lVar8 = param_4;
      }
      else {
        if (param_2 != 0) {
          return -0x6c00;
        }
        lVar4 = 0x40;
        lVar8 = param_4 + 0x20;
        uVar5 = 0x50;
        lVar7 = param_4;
      }
      FUN_1e5dd16b4d0(param_1 + 5,lVar4 + param_4,*(undefined8 *)(param_4 + 0x68));
      FUN_1e5dd16b4d0(param_1 + 7,(ulonglong)uVar5 + param_4,*(undefined8 *)(param_4 + 0x68));
      iVar1 = FUN_1e5dd12b820(param_1 + 0x10,lVar7,*(uint *)(lVar3 + 8) >> 2 & 0x3c0,1);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd12b820(param_1 + 0x1c,lVar8,*(uint *)(lVar3 + 8) >> 2 & 0x3c0,0);
        if (iVar1 == 0) {
          lVar3 = 8;
          if ((*(byte *)(lVar2 + 0x13) & 2) == 0) {
            lVar3 = 0x10;
          }
          param_1[4] = lVar3;
          lVar2 = *(longlong *)(param_4 + 0x68);
          param_1[1] = lVar2;
          param_1[2] = lVar2;
          *param_1 = lVar3 + 0x10;
          param_1[3] = 0;
          *(undefined4 *)((longlong)param_1 + 0x7c) = 0x304;
          return 0;
        }
        uVar6 = 0x3fb;
      }
      else {
        uVar6 = 0x3f4;
      }
      FUN_1e5dd159ac0(param_5,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,uVar6,"mbedtls_cipher_setkey",iVar1);
    }
    else {
      FUN_1e5dd159ac0(param_5,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                      ,0x3d3,"mbedtls_cipher_setup",iVar1);
    }
    return iVar1;
  }
  FUN_1e5dd1599b0(param_5,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c"
                  ,0x3c4,"cipher info for %u not found",*(undefined1 *)(lVar2 + 0x10));
  return -0x7100;
}

