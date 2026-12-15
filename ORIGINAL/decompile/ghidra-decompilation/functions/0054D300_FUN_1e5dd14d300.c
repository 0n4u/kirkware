/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14d300
 * RVA: 0x54D300
 * Ghidra symbol: FUN_1e5dd14d300
 * Signature: undefined FUN_1e5dd14d300(void)
 */

undefined4 FUN_1e5dd14d300(longlong *param_1,undefined8 param_2)

{
  short *psVar1;
  short sVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  short *psVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined4 local_res8 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = FUN_1e5dd145ec0(param_2);
  plVar10 = *(longlong **)(param_1[0xe] + 0x6b0);
  if (plVar10 == (longlong *)0x0) {
    plVar10 = *(longlong **)(*param_1 + 0xd0);
  }
  if (iVar4 == 0) {
    return 0;
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x2cf,"ciphersuite requires certificate");
  if (plVar10 == (longlong *)0x0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x2d2,"server has no certificate");
    return 0xffffffff;
  }
  do {
    local_res8[0] = 0;
    FUN_1e5dd1593c0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x2d9,"candidate certificate chain, certificate",*plVar10);
    iVar5 = FUN_1e5dd0feaa0(*plVar10 + 0x168,iVar4);
    if (iVar5 == 0) {
      uVar11 = 0x2ea;
      pcVar7 = "certificate mismatch: key type";
    }
    else {
      iVar5 = FUN_1e5dd136e10(*plVar10,param_2,0,0x303,local_res8);
      if (iVar5 == 0) {
        if (iVar4 != 4) {
LAB_1e5dd14d4f3:
          *(longlong **)(param_1[0xe] + 0x6a8) = plVar10;
          FUN_1e5dd1593c0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x310,"selected certificate chain, certificate",
                          **(undefined8 **)(param_1[0xe] + 0x6a8));
          return 0;
        }
        psVar9 = *(short **)(param_1[0xe] + 0x688);
        lVar3 = *plVar10;
        local_38 = *(undefined4 *)(lVar3 + 0x168);
        uStack_34 = *(undefined4 *)(lVar3 + 0x16c);
        uStack_30 = *(undefined4 *)(lVar3 + 0x170);
        uStack_2c = *(undefined4 *)(lVar3 + 0x174);
        iVar5 = FUN_1e5dd0febc0(&local_38);
        if (((iVar5 == 2) || (iVar5 == 3)) || (piVar8 = (int *)0x0, iVar5 == 4)) {
          piVar8 = (int *)CONCAT44(uStack_2c,uStack_30);
        }
        iVar5 = *piVar8;
        sVar2 = *psVar9;
        while (sVar2 != 0) {
          iVar6 = FUN_1e5dd1382b0(sVar2);
          if (iVar6 == iVar5) goto LAB_1e5dd14d4f3;
          psVar1 = psVar9 + 1;
          psVar9 = psVar9 + 1;
          sVar2 = *psVar1;
        }
        uVar11 = 0x303;
        pcVar7 = "certificate mismatch: elliptic curve";
      }
      else {
        uVar11 = 0x2fb;
        pcVar7 = "certificate mismatch: (extended) key usage extension";
      }
    }
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,uVar11,pcVar7);
    plVar10 = (longlong *)plVar10[2];
    if (plVar10 == (longlong *)0x0) {
      return 0xffffffff;
    }
  } while( true );
}

