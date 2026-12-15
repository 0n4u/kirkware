/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd140b10
 * RVA: 0x540B10
 * Ghidra symbol: FUN_1e5dd140b10
 * Signature: undefined FUN_1e5dd140b10(void)
 */

ulonglong FUN_1e5dd140b10(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  bool bVar13;
  
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x9e6,"=> mbedtls_ssl_flight_transmit");
  if (*(char *)(*(longlong *)(param_1 + 0x70) + 0xd) != '\x01') {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x9e9,"initialise flight transmission");
    *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x770) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x768);
    *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x778) =
         **(longlong **)(*(longlong *)(param_1 + 0x70) + 0x768) + 0xc;
    uVar9 = FUN_1e5dd145bb0(param_1);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0xd) = 1;
  }
  lVar2 = *(longlong *)(param_1 + 0x70);
  lVar11 = *(longlong *)(lVar2 + 0x770);
  do {
    if (lVar11 == 0) {
      uVar9 = FUN_1e5dd140f70(param_1);
      if ((int)uVar9 == 0) {
        if (*(int *)(param_1 + 8) < 0x1b) {
          *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0xd) = 2;
          FUN_1e5dd1428c0(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x764));
        }
        else {
          *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0xd) = 3;
        }
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xa77,"<= mbedtls_ssl_flight_transmit");
        uVar9 = 0;
      }
      return uVar9;
    }
    plVar3 = *(longlong **)(lVar2 + 0x770);
    if (((char)plVar3[2] == '\x16') && (*(char *)*plVar3 == '\x14')) {
      bVar13 = *(char *)(param_1 + 0x148) == '\x01';
      bVar6 = true;
      if (*(char **)(lVar2 + 0x778) == (char *)*plVar3 + 0xc) {
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xa04,"swap epochs to send finished message");
        uVar9 = FUN_1e5dd145bb0(param_1);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
      }
    }
    else {
      bVar13 = *(char *)(param_1 + 0x148) == '\x01';
      bVar6 = false;
    }
    uVar9 = FUN_1e5dd144c10(param_1);
    iVar7 = (int)uVar9;
    if (iVar7 < 0) {
      return uVar9;
    }
    uVar9 = (ulonglong)iVar7;
    if ((char)plVar3[2] == '\x14') {
      if (iVar7 == 0) goto LAB_1e5dd140ec0;
      FUN_1e5dd16b4d0(*(undefined8 *)(param_1 + 0x180),*plVar3,plVar3[1]);
      *(longlong *)(param_1 + 400) = plVar3[1];
      *(uint *)(param_1 + 0x188) = (uint)*(byte *)(plVar3 + 2);
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x70) + 0x778);
      *plVar1 = *plVar1 + plVar3[1];
LAB_1e5dd140e1f:
      lVar2 = *(longlong *)(param_1 + 0x70);
      if ((ulonglong)(plVar3[1] + *plVar3) <= *(ulonglong *)(lVar2 + 0x778)) {
        if (plVar3[3] == 0) {
          *(undefined8 *)(lVar2 + 0x770) = 0;
          *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x778) = 0;
        }
        else {
          *(longlong *)(lVar2 + 0x770) = plVar3[3];
          *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x778) = *(longlong *)plVar3[3] + 0xc;
        }
      }
      uVar8 = FUN_1e5dd143420(param_1,bVar13);
      if (uVar8 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xa66,"mbedtls_ssl_write_record",uVar8);
        return (ulonglong)uVar8;
      }
    }
    else {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x778);
      uVar10 = plVar3[1] - 0xc;
      lVar11 = (lVar2 - *plVar3) + -0xc;
      if ((0xb < uVar9) && ((uVar9 != 0xc || (uVar10 == 0)))) {
        uVar9 = uVar9 - 0xc;
        uVar12 = uVar10 - lVar11;
        if (uVar9 < uVar10 - lVar11) {
          uVar12 = uVar9;
        }
        if ((lVar11 == 0) && (uVar12 != uVar10)) {
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0xa3e,"fragmenting handshake message (%u > %u)",uVar12 & 0xffffffff,
                          uVar9 & 0xffffffff);
        }
        puVar4 = (undefined4 *)*plVar3;
        puVar5 = *(undefined4 **)(param_1 + 0x180);
        *puVar5 = *puVar4;
        *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar4 + 1);
        *(char *)(*(longlong *)(param_1 + 0x180) + 6) = (char)((ulonglong)lVar11 >> 0x10);
        *(char *)(*(longlong *)(param_1 + 0x180) + 7) = (char)((ulonglong)lVar11 >> 8);
        *(char *)(*(longlong *)(param_1 + 0x180) + 8) = (char)lVar11;
        *(char *)(*(longlong *)(param_1 + 0x180) + 9) = (char)(uVar12 >> 0x10);
        *(char *)(*(longlong *)(param_1 + 0x180) + 10) = (char)(uVar12 >> 8);
        *(char *)(*(longlong *)(param_1 + 0x180) + 0xb) = (char)uVar12;
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xa4e,"handshake header",*(undefined8 *)(param_1 + 0x180),0xc);
        FUN_1e5dd16b4d0(*(longlong *)(param_1 + 0x180) + 0xc,lVar2,uVar12);
        *(ulonglong *)(param_1 + 400) = uVar12 + 0xc;
        *(uint *)(param_1 + 0x188) = (uint)*(byte *)(plVar3 + 2);
        plVar1 = (longlong *)(*(longlong *)(param_1 + 0x70) + 0x778);
        *plVar1 = *plVar1 + uVar12;
        goto LAB_1e5dd140e1f;
      }
      if ((bVar6) && (uVar9 = FUN_1e5dd145bb0(param_1), (int)uVar9 != 0)) {
        return uVar9;
      }
LAB_1e5dd140ec0:
      uVar9 = FUN_1e5dd140f70(param_1);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x70);
    lVar11 = *(longlong *)(lVar2 + 0x770);
  } while( true );
}

