/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1457e0
 * RVA: 0x5457E0
 * Ghidra symbol: FUN_1e5dd1457e0
 * Signature: undefined FUN_1e5dd1457e0(void)
 */

int FUN_1e5dd1457e0(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar11;
  undefined4 uVar10;
  undefined4 uVar12;
  
  uVar11 = *(undefined8 *)(param_2 + 0x18);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xf7d,"input record from network",uVar9,uVar11);
  uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar10 = (undefined4)((ulonglong)uVar9 >> 0x20);
  lVar3 = param_1[0xf];
  if ((lVar3 != 0) && ((*(int *)(lVar3 + 0x7c) != 0x304 || (*(char *)(param_2 + 8) != '\x14')))) {
    bVar2 = *(byte *)(param_2 + 8);
    iVar4 = FUN_1e5dd13ec60(param_1,lVar3,param_2);
    if (iVar4 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xf92,"ssl_decrypt_buf",CONCAT44(uVar10,iVar4));
      if (iVar4 != -0x6000) {
        return iVar4;
      }
      if (*(char *)(*param_1 + 0x16) != '\0') {
        return -0x6000;
      }
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xfb5,"ignoring unexpected CID");
      return -0x6580;
    }
    if (bVar2 != *(byte *)(param_2 + 8)) {
      FUN_1e5dd1599b0(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xfd1,"record type after decrypt (before %d): %d",
                      CONCAT44(uVar10,(uint)bVar2),CONCAT44(uVar12,(uint)*(byte *)(param_2 + 8)));
    }
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xfd5,"input payload after decrypt",
                    *(longlong *)(param_2 + 0x20) + *(longlong *)(param_2 + 0x10),
                    *(undefined8 *)(param_2 + 0x28));
    if (3 < (byte)(*(char *)(param_2 + 8) - 0x14U)) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xfe0,"unknown record type");
      return -0x7200;
    }
    if (*(longlong *)(param_2 + 0x28) == 0) {
      if ((*(int *)((longlong)param_1 + 0x14) == 0x303) && (*(char *)(param_2 + 8) != '\x17')) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xfea,"invalid zero-length message type: %d",(int)param_1[0x1f]);
        return -0x7200;
      }
      *(int *)(param_1 + 0x27) = (int)param_1[0x27] + 1;
      if (3 < (int)param_1[0x27]) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xff7,"received four consecutive empty messages, possible DoS attack");
        return -0x7180;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x27) = 0;
    }
    if (*(char *)(*param_1 + 9) != '\x01') {
      uVar7 = 8;
      while( true ) {
        uVar6 = 2;
        if (*(char *)(*param_1 + 9) != '\x01') {
          uVar6 = 0;
        }
        if (uVar7 <= uVar6) break;
        pcVar1 = (char *)((ulonglong)(uVar7 - 1) + param_1[0x18]);
        *pcVar1 = *pcVar1 + '\x01';
        if (*pcVar1 != '\0') break;
        uVar7 = uVar7 - 1;
      }
      uVar6 = 2;
      if (*(char *)(*param_1 + 9) != '\x01') {
        uVar6 = 0;
      }
      if (uVar7 == uVar6) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x1011,"incoming message counter would wrap");
        return -0x6b80;
      }
    }
  }
  if (*(char *)(*param_1 + 9) == '\x01') {
    lVar3 = param_1[0x18];
    uVar8 = (ulonglong)
            CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 2),
                                                         *(undefined1 *)(lVar3 + 3)),
                                                *(undefined1 *)(lVar3 + 4)),
                                       *(undefined1 *)(lVar3 + 5)),*(undefined1 *)(lVar3 + 6)),
                     *(undefined1 *)(lVar3 + 7));
    if (*(char *)(*param_1 + 0xf) != '\0') {
      uVar5 = param_1[0x24];
      if (uVar5 < uVar8) {
        if (uVar8 - uVar5 < 0x40) {
          uVar5 = param_1[0x25] << ((byte)(uVar8 - uVar5) & 0x3f);
          param_1[0x25] = uVar5;
          param_1[0x25] = uVar5 | 1;
          param_1[0x24] = uVar8;
        }
        else {
          param_1[0x25] = 1;
          param_1[0x24] = uVar8;
        }
      }
      else if (uVar5 - uVar8 < 0x40) {
        param_1[0x25] = param_1[0x25] | 1L << (uVar5 - uVar8 & 0x3f);
      }
    }
  }
  if (*(ulonglong *)(param_2 + 0x28) < 0x4001) {
    iVar4 = 0;
  }
  else {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x1041,"bad message length");
    iVar4 = -0x7200;
  }
  return iVar4;
}

