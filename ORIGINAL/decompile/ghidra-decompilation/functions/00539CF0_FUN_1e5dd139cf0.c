/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd139cf0
 * RVA: 0x539CF0
 * Ghidra symbol: FUN_1e5dd139cf0
 * Signature: undefined FUN_1e5dd139cf0(void)
 */

undefined8 FUN_1e5dd139cf0(longlong *param_1,ushort *param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  ushort *puVar3;
  ulonglong uVar4;
  ushort *puVar5;
  undefined8 in_stack_fffffffffffffff0;
  undefined4 uVar6;
  
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x24f0,"parse ServerName extension");
  iVar2 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar2 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x24f2,"missing input data in %s","mbedtls_ssl_parse_server_name_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar3 = param_2 + 1;
  uVar4 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
  iVar2 = FUN_1e5dd136fc0(puVar3,param_3);
  if (iVar2 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x24f6,"missing input data in %s","mbedtls_ssl_parse_server_name_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar5 = (ushort *)(uVar4 + (longlong)puVar3);
  if (puVar3 < puVar5) {
    do {
      iVar2 = FUN_1e5dd136fc0();
      uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffff0 >> 0x20);
      if (iVar2 != 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x24f9,"missing input data in %s","mbedtls_ssl_parse_server_name_ext");
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        return 0xffff8d00;
      }
      uVar4 = (ulonglong)
              (ushort)(*(ushort *)((longlong)puVar3 + 1) >> 8 |
                      *(ushort *)((longlong)puVar3 + 1) << 8);
      if ((puVar5 < puVar3) || ((ulonglong)((longlong)puVar5 - (longlong)puVar3) < uVar4 + 3)) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x24fc,"missing input data in %s","mbedtls_ssl_parse_server_name_ext");
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        return 0xffff8d00;
      }
      if ((char)*puVar3 == '\0') {
        *(char **)(param_1[0xe] + 0xda8) = (char *)((longlong)puVar3 + 3);
        *(ulonglong *)(param_1[0xe] + 0xdb0) = uVar4;
        pcVar1 = *(code **)(*param_1 + 0x60);
        if (pcVar1 == (code *)0x0) {
          return 0;
        }
        iVar2 = (*pcVar1)(*(undefined8 *)(*param_1 + 0x68),param_1,(char *)((longlong)puVar3 + 3),
                          uVar4);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x250c,"ssl_sni_wrapper",CONCAT44(uVar6,iVar2));
        FUN_1e5dd141770(param_1,0x70,0xffff8800);
        return 0xffff8800;
      }
      puVar3 = (ushort *)((longlong)puVar3 + uVar4 + 3);
    } while (puVar3 < puVar5);
  }
  return 0;
}

