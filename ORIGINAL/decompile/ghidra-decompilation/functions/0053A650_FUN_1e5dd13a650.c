/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13a650
 * RVA: 0x53A650
 * Ghidra symbol: FUN_1e5dd13a650
 * Signature: undefined FUN_1e5dd13a650(void)
 */

int FUN_1e5dd13a650(longlong *param_1,int param_2)

{
  ushort *puVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  ushort *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong local_res8;
  longlong local_res18 [2];
  undefined4 uVar9;
  
  lVar2 = param_1[0xe];
  uVar6 = *(ulonglong *)(lVar2 + 0x690);
  puVar5 = (ushort *)(lVar2 + 0x888);
  puVar1 = (ushort *)(lVar2 + 0xcbc);
  if ((uVar6 == 0) || (uVar7 = *(ulonglong *)(lVar2 + 0x698), uVar7 == 0)) {
    uVar6 = *(ulonglong *)(*param_1 + 0x128);
    if ((uVar6 != 0) && (uVar7 = *(ulonglong *)(*param_1 + 0x130), uVar7 != 0))
    goto LAB_1e5dd13a6b0;
    uVar6 = 0;
    uVar7 = uVar6;
    if (param_2 != 6) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1ccb,"should never happen");
      return -0x6c00;
    }
  }
  else {
LAB_1e5dd13a6b0:
    if (param_2 == 5) {
      *puVar5 = (ushort)uVar7 >> 8 | (ushort)uVar7 << 8;
      puVar5 = (ushort *)(lVar2 + 0x88a);
      if (puVar1 < puVar5) {
        return -0x7100;
      }
      if (0x432 < uVar7) {
        return -0x7100;
      }
      FUN_1e5dd16b110(puVar5,0,uVar7);
      puVar5 = (ushort *)((longlong)puVar5 + uVar7);
      goto LAB_1e5dd13a8de;
    }
    if (param_2 == 7) {
      *puVar5 = 0x3000;
      puVar5 = (ushort *)(lVar2 + 0x8ba);
      goto LAB_1e5dd13a8de;
    }
    if (param_2 != 6) {
      if (param_2 != 8) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1d1d,"should never happen");
        return -0x6c00;
      }
      uVar8 = *(undefined8 *)(*param_1 + 0x40);
      iVar3 = FUN_1e5dd12f4a0(lVar2 + 0x118,&local_res8,lVar2 + 0x88a,0x432,
                              *(undefined8 *)(*param_1 + 0x38),uVar8);
      uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (iVar3 == 0) {
        *puVar5 = (ushort)local_res8 >> 8 | (ushort)local_res8 << 8;
        puVar5 = (ushort *)((longlong)puVar5 + local_res8 + 2);
        FUN_1e5dd159b80(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1d19,param_1[0xe] + 0x118,CONCAT44(uVar9,2));
        goto LAB_1e5dd13a8de;
      }
      pcVar4 = "mbedtls_ecdh_calc_secret";
      uVar8 = 0x1d11;
      goto LAB_1e5dd13a86f;
    }
  }
  uVar8 = *(undefined8 *)(*param_1 + 0x40);
  iVar3 = FUN_1e5dd165450(lVar2 + 0x78,lVar2 + 0x88a,0x432,local_res18,
                          *(undefined8 *)(*param_1 + 0x38),uVar8);
  uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if (iVar3 != 0) {
    pcVar4 = "mbedtls_dhm_calc_secret";
    uVar8 = 0x1d00;
LAB_1e5dd13a86f:
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,uVar8,pcVar4,CONCAT44(uVar9,iVar3));
    return iVar3;
  }
  *puVar5 = (ushort)local_res18[0] >> 8 | (ushort)local_res18[0] << 8;
  puVar5 = (ushort *)((longlong)puVar5 + local_res18[0] + 2);
  FUN_1e5dd1597b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1d06,"DHM: K ",param_1[0xe] + 200);
LAB_1e5dd13a8de:
  if (1 < (longlong)puVar1 - (longlong)puVar5) {
    *puVar5 = (ushort)uVar7 >> 8 | (ushort)uVar7 << 8;
    puVar5 = puVar5 + 1;
    if ((puVar5 <= puVar1) && (uVar7 <= (ulonglong)((longlong)puVar1 - (longlong)puVar5))) {
      FUN_1e5dd16b4d0(puVar5,uVar6,uVar7);
      *(ulonglong *)(param_1[0xe] + 0xcc0) = (uVar7 - param_1[0xe]) + -0x888 + (longlong)puVar5;
      return 0;
    }
  }
  return -0x7100;
}

