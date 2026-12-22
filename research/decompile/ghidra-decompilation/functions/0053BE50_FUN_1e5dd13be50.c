/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13be50
 * RVA: 0x53BE50
 * Ghidra symbol: FUN_1e5dd13be50
 * Signature: undefined FUN_1e5dd13be50(void)
 */

int FUN_1e5dd13be50(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  lVar7 = *(longlong *)(param_1[0xe] + 0x10);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1d85,"=> write certificate");
  switch(*(undefined1 *)(lVar7 + 0x12)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 7:
  case 9:
  case 10:
    break;
  default:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1d88,"<= skip write certificate");
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    return 0;
  }
  lVar7 = *param_1;
  if (*(char *)(lVar7 + 8) == '\0') {
    if (*(char *)(param_1[0xe] + 0x7f2) == '\0') {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1d90,"<= skip write certificate");
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      return 0;
    }
  }
  else if ((*(char *)(lVar7 + 8) == '\x01') &&
          ((((param_1[0xe] == 0 ||
             (plVar4 = *(longlong **)(param_1[0xe] + 0x6a8), plVar4 == (longlong *)0x0)) &&
            (plVar4 = *(longlong **)(lVar7 + 0xd0), plVar4 == (longlong *)0x0)) || (*plVar4 == 0))))
  {
    return -0x6c00;
  }
  if ((param_1[0xe] == 0) ||
     (puVar5 = *(undefined8 **)(param_1[0xe] + 0x6a8), puVar5 == (undefined8 *)0x0)) {
    puVar5 = *(undefined8 **)(lVar7 + 0xd0);
    uVar6 = 0;
    if (puVar5 == (undefined8 *)0x0) goto LAB_1e5dd13bf5e;
  }
  uVar6 = *puVar5;
LAB_1e5dd13bf5e:
  FUN_1e5dd1593c0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1da0,"own certificate",uVar6);
  uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20);
  lVar7 = 7;
  if (((param_1[0xe] != 0) &&
      (plVar4 = *(longlong **)(param_1[0xe] + 0x6a8), plVar4 != (longlong *)0x0)) ||
     (plVar4 = *(longlong **)(*param_1 + 0xd0), plVar4 != (longlong *)0x0)) {
    for (lVar1 = *plVar4; uVar8 = (undefined4)((ulonglong)uVar6 >> 0x20), lVar1 != 0;
        lVar1 = *(longlong *)(lVar1 + 0x2e0)) {
      uVar2 = *(ulonglong *)(lVar1 + 0x10);
      if (0x3ffdU - lVar7 < uVar2) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1db3,"certificate too large, %zu > %zu",lVar7 + 3 + uVar2,0x4000);
        return -0x6a00;
      }
      *(char *)(lVar7 + param_1[0x30]) = (char)(uVar2 >> 0x10);
      *(char *)(param_1[0x30] + 1 + lVar7) = (char)(uVar2 >> 8);
      *(char *)(param_1[0x30] + 2 + lVar7) = (char)uVar2;
      FUN_1e5dd16b4d0(param_1[0x30] + lVar7 + 3,*(undefined8 *)(lVar1 + 0x18),uVar2);
      lVar7 = lVar7 + 3 + uVar2;
    }
  }
  *(char *)(param_1[0x30] + 4) = (char)((ulonglong)(lVar7 + -7) >> 0x10);
  *(char *)(param_1[0x30] + 5) = (char)((ulonglong)(lVar7 + -7) >> 8);
  *(char *)(param_1[0x30] + 6) = (char)lVar7 + -7;
  param_1[0x32] = lVar7;
  *(undefined4 *)(param_1 + 0x31) = 0x16;
  *(undefined1 *)param_1[0x30] = 0xb;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  iVar3 = FUN_1e5dd142ee0(param_1,1,1);
  if (iVar3 == 0) {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1dce,"<= write certificate");
    iVar3 = 0;
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1dca,"mbedtls_ssl_write_handshake_msg",CONCAT44(uVar8,iVar3));
  }
  return iVar3;
}

