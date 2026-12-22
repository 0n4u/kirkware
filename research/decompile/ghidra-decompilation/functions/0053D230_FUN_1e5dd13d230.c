/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13d230
 * RVA: 0x53D230
 * Ghidra symbol: FUN_1e5dd13d230
 * Signature: undefined FUN_1e5dd13d230(void)
 */

int FUN_1e5dd13d230(longlong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  char cVar2;
  ushort uVar3;
  char *pcVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar13;
  
  if ((int)param_1[0x1f] == 0x16) {
    pcVar4 = (char *)param_1[0x1d];
    if (*pcVar4 == '\v') {
      uVar8 = param_1[0x26];
      cVar2 = *(char *)(*param_1 + 9);
      uVar6 = 0x12;
      if (cVar2 != '\x01') {
        uVar6 = 10;
      }
      if (uVar8 < uVar6) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1e27,"bad certificate message");
        FUN_1e5dd142640(param_1,2,0x32);
        return -0x7300;
      }
      lVar9 = 0xc;
      if (cVar2 != '\x01') {
        lVar9 = 4;
      }
      if (pcVar4[lVar9] == '\0') {
        lVar7 = 0xf;
        if (cVar2 != '\x01') {
          lVar7 = 7;
        }
        if (uVar8 == lVar7 + (ulonglong)
                             (ushort)(*(ushort *)(pcVar4 + lVar9 + 1) >> 8 |
                                     *(ushort *)(pcVar4 + lVar9 + 1) << 8)) {
          uVar6 = lVar9 + 3;
          iVar12 = 0;
          do {
            if (uVar8 <= uVar6) {
              FUN_1e5dd1593c0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                              ,0x1e9a,"peer certificate",param_2);
              return 0;
            }
            uVar1 = uVar6 + 3;
            if (uVar8 < uVar1) {
              uVar11 = 0x1e43;
LAB_1e5dd13d502:
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                              ,uVar11,"bad certificate message");
              FUN_1e5dd142640(param_1,2,0x32);
              return -0x7300;
            }
            if (*(char *)(param_1[0x1d] + uVar6) != '\0') {
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                              ,0x1e4c,"bad certificate message");
              FUN_1e5dd142640(param_1,2,0x2b);
              return -0x7a00;
            }
            uVar3 = *(ushort *)(param_1[0x1d] + 1 + uVar6);
            uVar10 = (ulonglong)(ushort)(uVar3 >> 8 | uVar3 << 8);
            if ((uVar10 < 0x80) || (uVar6 = uVar10 + uVar1, uVar8 < uVar6)) {
              uVar11 = 0x1e58;
              goto LAB_1e5dd13d502;
            }
            if (((iVar12 == 0) && (*(char *)(*param_1 + 8) == '\0')) &&
               (*(int *)((longlong)param_1 + 0xc) == 1)) {
              FUN_1e5dd1599b0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                              ,0x1e68,"Check that peer CRT hasn\'t changed during renegotiation");
              lVar9 = param_1[0xc];
              lVar7 = *(longlong *)(lVar9 + 0x70);
              if (((lVar7 == 0) || (*(size_t *)(lVar7 + 0x10) != uVar10)) ||
                 (iVar5 = memcmp(*(void **)(lVar7 + 0x18),(void *)(param_1[0x1d] + uVar1),
                                 *(size_t *)(lVar7 + 0x10)), iVar5 != 0)) {
                FUN_1e5dd1599b0(param_1,1,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                                ,0x1e6c,"new server cert during renegotiation");
                FUN_1e5dd142640(param_1,2,0x31);
                return -0x7a00;
              }
              FUN_1e5dd15f540(lVar7);
              thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar9 + 0x70));
              *(undefined8 *)(lVar9 + 0x70) = 0;
            }
            iVar5 = FUN_1e5dd15ffb0(param_2,param_1[0x1d] + uVar1,uVar10);
            uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
            if (iVar5 == -0x2880) {
              uVar11 = 0x50;
              goto LAB_1e5dd13d4b8;
            }
            if (iVar5 != -0x262e) {
              if (iVar5 == -0x2580) {
                uVar11 = 0x2b;
LAB_1e5dd13d4b8:
                FUN_1e5dd142640(param_1,2,uVar11);
                FUN_1e5dd159ac0(param_1,1,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                                ,0x1e93," mbedtls_x509_crt_parse_der",CONCAT44(uVar13,iVar5));
                return iVar5;
              }
              if (iVar5 != 0) {
                uVar11 = 0x2a;
                goto LAB_1e5dd13d4b8;
              }
            }
            uVar8 = param_1[0x26];
            iVar12 = iVar12 + 1;
          } while( true );
        }
      }
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1e36,"bad certificate message");
      FUN_1e5dd142640(param_1,2,0x32);
      return -0x7300;
    }
  }
  else {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1e1a,"bad certificate message");
  }
  FUN_1e5dd142640(param_1,2,10);
  return -0x7700;
}

