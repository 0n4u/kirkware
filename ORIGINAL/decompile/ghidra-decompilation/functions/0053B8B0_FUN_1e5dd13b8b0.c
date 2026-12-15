/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b8b0
 * RVA: 0x53B8B0
 * Ghidra symbol: FUN_1e5dd13b8b0
 * Signature: undefined FUN_1e5dd13b8b0(void)
 */

int FUN_1e5dd13b8b0(longlong *param_1,int param_2,longlong param_3,longlong param_4,
                   undefined8 param_5)

{
  uint *puVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined *puVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined4 uVar17;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1[4] == 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x264f,"Use configuration-specific verification callback");
    lVar14 = *param_1;
    lVar10 = *(longlong *)(lVar14 + 0x70);
    lVar15 = *(longlong *)(lVar14 + 0x78);
  }
  else {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x264b,"Use context-specific verification callback");
    lVar10 = param_1[4];
    lVar15 = param_1[5];
    lVar14 = *param_1;
  }
  lVar16 = *(longlong *)(param_1[0xe] + 0x6b8);
  if (lVar16 == 0) {
    lVar16 = *(longlong *)(lVar14 + 0xd8);
    uVar13 = *(undefined8 *)(lVar14 + 0xe0);
  }
  else {
    uVar13 = *(undefined8 *)(param_1[0xe] + 0x6c0);
  }
  lVar9 = param_1[0xd] + 0x78;
  iVar5 = FUN_1e5dd160400(param_3,lVar16,uVar13,*(undefined8 *)(lVar14 + 200),param_1[0x36],lVar9,
                          lVar10,lVar15,param_5);
  uVar17 = (undefined4)((ulonglong)lVar9 >> 0x20);
  if (iVar5 != 0) {
    uVar13 = CONCAT44(uVar17,iVar5);
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x2682,"x509_verify_cert",uVar13);
    uVar17 = (undefined4)((ulonglong)uVar13 >> 0x20);
  }
  if ((*(int *)((longlong)param_1 + 0x14) == 0x303) &&
     (iVar6 = FUN_1e5dd0feaa0(param_3 + 0x168), iVar6 != 0)) {
    piVar7 = *(int **)(param_3 + 0x170);
    iVar6 = FUN_1e5dd0febc0();
    if ((iVar6 != 2) && ((iVar6 != 3 && (iVar6 != 4)))) {
      piVar7 = (int *)0x0;
    }
    iVar11 = 0;
    lVar10 = 0;
    iVar6 = 5;
    do {
      if (iVar6 == *piVar7) {
        if ((*(short *)(&DAT_1e5dd218190 + (longlong)iVar11 * 0xc) != 0) &&
           (((param_1[0xe] != 0 &&
             (psVar8 = *(short **)(param_1[0xe] + 0x68), psVar8 != (short *)0x0)) ||
            (psVar8 = *(short **)(*param_1 + 0x100), psVar8 != (short *)0x0)))) {
          sVar3 = *psVar8;
          goto joined_r0x01e5dd13bab0;
        }
        break;
      }
      lVar10 = lVar10 + 1;
      iVar11 = iVar11 + 1;
      iVar6 = *(int *)(&DAT_1e5dd218194 + lVar10 * 0xc);
    } while (iVar6 != 0);
LAB_1e5dd13bac4:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x269b,"bad certificate (EC key curve)");
    *(uint *)(param_1[0xd] + 0x78) = *(uint *)(param_1[0xd] + 0x78) | 0x10000;
    if (iVar5 == 0) {
      iVar5 = -0x7a00;
    }
  }
LAB_1e5dd13bafa:
  iVar6 = 0;
  lVar10 = param_1[0xd];
  uVar13 = 0;
  cVar2 = *(char *)(*param_1 + 8);
  if ((*(int *)((longlong)param_1 + 0x14) == 0x303) && (cVar2 == '\0')) {
    switch(*(undefined1 *)(param_4 + 0x12)) {
    case 1:
    case 7:
      uVar13 = 0x20;
      break;
    case 2:
    case 3:
    case 4:
      goto switchD_1e5dd13bb3b_caseD_2;
    case 9:
    case 10:
      uVar13 = 8;
    }
  }
  else {
switchD_1e5dd13bb3b_caseD_2:
    uVar13 = 0x80;
  }
  iVar11 = FUN_1e5dd15f4f0(param_3,uVar13);
  if (iVar11 != 0) {
    puVar1 = (uint *)(lVar10 + 0x78);
    *puVar1 = *puVar1 | 0x800;
    iVar6 = -1;
  }
  puVar12 = &DAT_1e5dd2119d0;
  if (cVar2 != '\0') {
    puVar12 = &DAT_1e5dd211a18;
  }
  iVar11 = FUN_1e5dd15f450(param_3,puVar12,8);
  if (iVar11 == 0) {
    if (iVar6 != 0) goto LAB_1e5dd13bba1;
  }
  else {
    puVar1 = (uint *)(lVar10 + 0x78);
    *puVar1 = *puVar1 | 0x1000;
LAB_1e5dd13bba1:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x26aa,"bad certificate (usage extensions)");
    if (iVar5 == 0) {
      iVar5 = -0x7a00;
    }
  }
  if ((param_2 == 1) && ((iVar5 == -0x2700 || (iVar5 == -0x7a00)))) {
    iVar5 = 0;
  }
  if ((lVar16 == 0) && (param_2 == 2)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x26c1,"got no CA chain");
    iVar5 = -0x7680;
  }
  else if (iVar5 == 0) goto LAB_1e5dd13bcb5;
  uVar4 = *(uint *)(param_1[0xd] + 0x78);
  if ((uVar4 >> 8 & 1) == 0) {
    if ((uVar4 & 4) == 0) {
      if ((uVar4 >> 0xb & 1) == 0) {
        if ((uVar4 >> 0xc & 1) == 0) {
          if ((uVar4 >> 0xf & 1) == 0) {
            if ((uVar4 >> 0x10 & 1) == 0) {
              if ((uVar4 & 1) == 0) {
                if ((uVar4 & 2) == 0) {
                  uVar13 = 0x2e;
                  if ((uVar4 & 8) != 0) {
                    uVar13 = 0x30;
                  }
                }
                else {
                  uVar13 = 0x2c;
                }
              }
              else {
                uVar13 = 0x2d;
              }
            }
            else {
              uVar13 = 0x2b;
            }
          }
          else {
            uVar13 = 0x2b;
          }
        }
        else {
          uVar13 = 0x2b;
        }
      }
      else {
        uVar13 = 0x2b;
      }
    }
    else {
      uVar13 = 0x2a;
    }
  }
  else {
    uVar13 = 0x31;
  }
  FUN_1e5dd142640(param_1,2,uVar13);
LAB_1e5dd13bcb5:
  if (*(int *)(param_1[0xd] + 0x78) == 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x26e9,"Certificate verification flags clear");
  }
  else {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x26e7,"! Certificate verification flags %08x",
                    CONCAT44(uVar17,*(int *)(param_1[0xd] + 0x78)));
  }
  return iVar5;
joined_r0x01e5dd13bab0:
  if (sVar3 == 0) goto LAB_1e5dd13bac4;
  if (sVar3 == *(short *)(&DAT_1e5dd218190 + (longlong)iVar11 * 0xc)) goto LAB_1e5dd13bafa;
  sVar3 = psVar8[1];
  psVar8 = psVar8 + 1;
  goto joined_r0x01e5dd13bab0;
}

