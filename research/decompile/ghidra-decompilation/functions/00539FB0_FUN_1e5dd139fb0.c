/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd139fb0
 * RVA: 0x539FB0
 * Ghidra symbol: FUN_1e5dd139fb0
 * Signature: undefined FUN_1e5dd139fb0(void)
 */

undefined8 FUN_1e5dd139fb0(longlong *param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ushort *puVar7;
  ushort uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 uVar11;
  
  iVar5 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar5 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x19ba,"missing input data in %s","mbedtls_ssl_parse_sig_alg_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  uVar9 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
  lVar10 = param_1[0xe];
  param_2 = param_2 + 1;
  *(undefined8 *)(lVar10 + 0x40) = 0;
  *(undefined8 *)(lVar10 + 0x48) = 0;
  *(undefined8 *)(lVar10 + 0x50) = 0;
  *(undefined8 *)(lVar10 + 0x58) = 0;
  *(undefined8 *)(lVar10 + 0x60) = 0;
  iVar5 = FUN_1e5dd136fc0(param_2,param_3);
  if (iVar5 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x19c1,"missing input data in %s","mbedtls_ssl_parse_sig_alg_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar2 = (ushort *)(uVar9 + (longlong)param_2);
  uVar4 = 0;
  do {
    if (puVar2 <= param_2) {
      if (param_2 == param_3) {
        if (uVar4 == 0) {
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                          ,0x19e4,"no signature algorithm in common");
          FUN_1e5dd141770(param_1,0x28,0xffff9200);
          uVar6 = 0xffff9200;
        }
        else {
          *(undefined2 *)(param_1[0xe] + 0x40 + (ulonglong)uVar4 * 2) = 0;
          uVar6 = 0;
        }
      }
      else {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x19dd,"Signature algorithms extension length misaligned");
LAB_1e5dd13a221:
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        uVar6 = 0xffff8d00;
      }
      return uVar6;
    }
    uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
    lVar10 = 2;
    iVar5 = FUN_1e5dd136fc0(param_2,puVar2);
    if (iVar5 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x19c4,"missing input data in %s","mbedtls_ssl_parse_sig_alg_ext");
      goto LAB_1e5dd13a221;
    }
    uVar8 = *param_2;
    param_2 = (ushort *)((longlong)param_2 + lVar10);
    uVar8 = uVar8 >> 8 | uVar8 << 8;
    uVar6 = FUN_1e5dd158e90(uVar8);
    in_stack_ffffffffffffffc0 = CONCAT44(uVar11,(uint)uVar8);
    FUN_1e5dd1599b0(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x19c9,"received signature algorithm: 0x%x %s",in_stack_ffffffffffffffc0,uVar6)
    ;
    if (*(int *)((longlong)param_1 + 0x14) == 0x303) {
      iVar5 = FUN_1e5dd13b5d0(param_1,uVar8);
      if ((iVar5 != 0) &&
         ((((lVar10 = param_1[0xe], lVar10 != 0 && (*(char *)(lVar10 + 0xf) == '\x01')) &&
           (puVar7 = *(ushort **)(lVar10 + 0x70), puVar7 != (ushort *)0x0)) ||
          (puVar7 = *(ushort **)(*param_1 + 0xf0), puVar7 != (ushort *)0x0)))) {
        uVar3 = *puVar7;
        while (uVar3 != 0) {
          if (uVar3 == uVar8) goto LAB_1e5dd13a1a5;
          puVar1 = puVar7 + 1;
          puVar7 = puVar7 + 1;
          uVar3 = *puVar1;
        }
      }
    }
    else {
LAB_1e5dd13a1a5:
      in_stack_ffffffffffffffc0 = FUN_1e5dd158e90(uVar8);
      FUN_1e5dd1599b0(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x19d3,"valid signature algorithm: %s",in_stack_ffffffffffffffc0,uVar6);
      if (uVar4 + 1 < 0x14) {
        *(ushort *)(param_1[0xe] + 0x40 + (ulonglong)uVar4 * 2) = uVar8;
        uVar4 = uVar4 + 1;
      }
    }
  } while( true );
}

