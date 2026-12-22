/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15b450
 * RVA: 0x55B450
 * Ghidra symbol: FUN_1e5dd15b450
 * Signature: undefined FUN_1e5dd15b450(void)
 */

undefined8 FUN_1e5dd15b450(longlong param_1,ushort *param_2,longlong param_3)

{
  ushort *puVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  ulonglong uVar5;
  ushort *puVar6;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  lVar2 = *(longlong *)(param_1 + 0x70);
  puVar6 = (ushort *)((longlong)param_2 + param_3);
  iVar4 = FUN_1e5dd136fc0(param_2,puVar6,2);
  if (iVar4 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x5c2,"missing input data in %s","mbedtls_ssl_tls13_read_public_xxdhe_share");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar1 = param_2 + 1;
  uVar3 = *param_2 >> 8 | *param_2 << 8;
  if (puVar1 <= puVar6) {
    uVar5 = (ulonglong)uVar3;
    if (uVar5 <= (ulonglong)((longlong)puVar6 - (longlong)puVar1)) {
      if (0x400 < uVar3) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x5cd,"Invalid public key length: %u > %zu",CONCAT44(uVar7,(uint)uVar3),
                        0x400);
        return 0xffff9200;
      }
      FUN_1e5dd16b4d0(lVar2 + 0x27d,puVar1,uVar5);
      *(ulonglong *)(lVar2 + 0x680) = uVar5;
      return 0;
    }
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x5c7,"missing input data in %s","mbedtls_ssl_tls13_read_public_xxdhe_share");
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return 0xffff8d00;
}

