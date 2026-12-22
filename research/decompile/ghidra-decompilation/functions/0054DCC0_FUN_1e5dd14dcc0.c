/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14dcc0
 * RVA: 0x54DCC0
 * Ghidra symbol: FUN_1e5dd14dcc0
 * Signature: undefined FUN_1e5dd14dcc0(void)
 */

undefined4 FUN_1e5dd14dcc0(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  ulonglong uVar10;
  ushort *puVar11;
  ushort *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  lVar2 = param_1[0x30];
  lVar3 = *(longlong *)(param_1[0xe] + 0x10);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x97c,"=> write certificate request");
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  cVar8 = *(char *)(param_1[0xe] + 2);
  if (cVar8 == '\x03') {
    cVar8 = *(char *)(*param_1 + 10);
  }
  switch(*(undefined1 *)(lVar3 + 0x12)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 9:
  case 10:
    if (cVar8 != '\0') {
      lVar3 = param_1[0x30];
      uVar14 = 0;
      *(undefined2 *)(lVar3 + 5) = 0x4001;
      *(undefined1 *)(lVar3 + 4) = 2;
      lVar4 = param_1[0xe];
      if ((((lVar4 == 0) || (*(char *)(lVar4 + 0xf) != '\x01')) ||
          (puVar11 = *(ushort **)(lVar4 + 0x70), puVar11 == (ushort *)0x0)) &&
         (puVar11 = *(ushort **)(*param_1 + 0xf0), puVar11 == (ushort *)0x0)) {
        uVar7 = 0xffffa180;
      }
      else {
        uVar1 = *puVar11;
        uVar15 = uVar14;
        while (uVar1 != 0) {
          iVar6 = FUN_1e5dd13b150(param_1,uVar1 >> 8);
          if (iVar6 == 0) {
            uVar1 = *puVar11;
            uVar9 = (uint)uVar1;
            bVar5 = false;
            if (*(int *)((longlong)param_1 + 0x14) == 0x303) {
              switch(uVar1 >> 8) {
              case 1:
              case 2:
              case 3:
              case 4:
              case 5:
              case 6:
                if (((uVar9 & 0xff) == 1) || ((uVar9 & 0xff) == 3)) goto LAB_1e5dd14de7c;
              }
              goto switchD_1e5dd14de20_default;
            }
            if (*(int *)((longlong)param_1 + 0x14) == 0x304) {
              if ((uVar9 == 0x401) || ((uVar9 - 0x501 & 0xfffffeff) == 0)) {
LAB_1e5dd14de7c:
                bVar5 = true;
              }
              else if (uVar9 < 0x805) {
                if ((uVar9 == 0x804) || (((uVar9 == 0x403 || (uVar9 == 0x503)) || (uVar9 == 0x603)))
                   ) goto LAB_1e5dd14de7c;
              }
              else if ((uVar9 == 0x805) || (uVar9 == 0x806)) goto LAB_1e5dd14de7c;
switchD_1e5dd14de20_default:
              if (bVar5) {
                uVar15 = uVar15 + 2;
                *(ushort *)(lVar3 + 7 + uVar15) = uVar1 >> 8 | uVar1 << 8;
              }
            }
          }
          puVar12 = puVar11 + 1;
          puVar11 = puVar11 + 1;
          uVar1 = *puVar12;
        }
        *(ushort *)(lVar3 + 7) = (ushort)uVar15 >> 8 | (ushort)uVar15 << 8;
        puVar11 = (ushort *)(lVar3 + 9 + uVar15 + 2);
        lVar4 = *param_1;
        if (*(char *)(lVar4 + 0x14) == '\x01') {
          lVar13 = *(longlong *)(param_1[0xe] + 0xdb8);
          if (lVar13 != 0) goto LAB_1e5dd14df10;
          lVar13 = *(longlong *)(lVar4 + 0x180);
          if (lVar13 != 0) goto LAB_1e5dd14df10;
          lVar13 = *(longlong *)(param_1[0xe] + 0x6b8);
          if (lVar13 != 0) goto LAB_1e5dd14df10;
          for (lVar13 = *(longlong *)(lVar4 + 0xd8); lVar13 != 0;
              lVar13 = *(longlong *)(lVar13 + 0x2e0)) {
LAB_1e5dd14df10:
            if (*(int *)(lVar13 + 0x38) == 0) break;
            uVar1 = *(ushort *)(lVar13 + 0x90);
            uVar10 = (ulonglong)uVar1;
            if (((ushort *)(lVar2 + 0x4000) < puVar11) ||
               ((ulonglong)((lVar2 + 0x4000) - (longlong)puVar11) < uVar10 + 2)) {
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                              ,0x9fe,"skipping CAs: buffer too short");
              break;
            }
            *puVar11 = uVar1 >> 8 | uVar1 << 8;
            puVar12 = puVar11 + 1;
            FUN_1e5dd16b4d0(puVar12,*(undefined8 *)(lVar13 + 0x98),uVar1);
            puVar11 = (ushort *)((longlong)puVar12 + uVar10);
            FUN_1e5dd159150(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0xa07,"requested DN",puVar12,uVar10);
            uVar14 = (ulonglong)(ushort)((short)uVar14 + uVar1 + 2);
          }
        }
        param_1[0x32] = (longlong)puVar11 - lVar3;
        *(undefined4 *)(param_1 + 0x31) = 0x16;
        *(undefined1 *)param_1[0x30] = 0xd;
        *(ushort *)(param_1[0x30] + 7 + uVar15 + 2) = (ushort)uVar14 >> 8 | (ushort)uVar14 << 8;
        uVar7 = FUN_1e5dd142ee0(param_1,1,1);
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0xa15,"<= write certificate request");
      }
      return uVar7;
    }
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x989,"<= skip write certificate request");
  return 0;
}

