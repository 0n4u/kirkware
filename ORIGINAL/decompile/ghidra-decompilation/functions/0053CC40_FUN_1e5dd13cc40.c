/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13cc40
 * RVA: 0x53CC40
 * Ghidra symbol: FUN_1e5dd13cc40
 * Signature: undefined FUN_1e5dd13cc40(void)
 */

int FUN_1e5dd13cc40(longlong *param_1)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  ulonglong uVar6;
  int *piVar7;
  undefined2 *puVar8;
  ulonglong uVar9;
  int *piVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined2 uVar13;
  
  if (param_1[0x12] != 0) {
    FUN_1e5dd142950();
  }
  lVar3 = param_1[0xd];
  uVar12 = 0;
  if (lVar3 != 0) {
    if (*(longlong *)(lVar3 + 0x70) != 0) {
      FUN_1e5dd15f540();
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar3 + 0x70));
      *(undefined8 *)(lVar3 + 0x70) = 0;
    }
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar3 + 0xd8));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar3 + 0x80));
    FUN_1e5dd1016b0(lVar3,0x1f0);
  }
  if (param_1[0xe] != 0) {
    FUN_1e5dd138f80(param_1);
  }
  if (param_1[0x12] == 0) {
    lVar3 = _calloc_base(1,0x1c8);
    param_1[0x12] = lVar3;
  }
  if (param_1[0xd] == 0) {
    lVar3 = _calloc_base(1,0x1f0);
    param_1[0xd] = lVar3;
  }
  if (param_1[0xe] == 0) {
    lVar3 = _calloc_base(1,0xdc0);
    param_1[0xe] = lVar3;
    if (lVar3 == 0) goto LAB_1e5dd13d17f;
  }
  if ((param_1[0x12] == 0) || (param_1[0xd] == 0)) {
LAB_1e5dd13d17f:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x448,"alloc() of ssl sub-contexts failed");
    thunk_FUN_1e5dd0e06e0(param_1[0xe]);
    param_1[0xe] = 0;
    thunk_FUN_1e5dd0e06e0(param_1[0x12]);
    param_1[0x12] = 0;
    thunk_FUN_1e5dd0e06e0(param_1[0xd]);
    param_1[0xd] = 0;
    return -0x7f00;
  }
  FUN_1e5dd16b110(param_1[0xd],0,0x1f0);
  lVar3 = param_1[0xe];
  FUN_1e5dd16b110(lVar3,0,0xdc0);
  FUN_1e5dd101f30(lVar3 + 0x7c0);
  FUN_1e5dd101f30(lVar3 + 0x7d8);
  *(code **)(lVar3 + 0x18) = FUN_1e5dd13e040;
  FUN_1e5dd165650(lVar3 + 0x78);
  FUN_1e5dd12f7e0(lVar3 + 0x118);
  *(undefined1 *)(lVar3 + 2) = 3;
  lVar3 = param_1[0x12];
  FUN_1e5dd16b110(lVar3,0,0x1c8);
  FUN_1e5dd12b740(lVar3 + 0x80);
  FUN_1e5dd12b740(lVar3 + 0xe0);
  FUN_1e5dd101f30(lVar3 + 0x48);
  FUN_1e5dd101f30(lVar3 + 0x60);
  FUN_1e5dd101aa0(param_1[0xe] + 0x7c0);
  FUN_1e5dd101f30(param_1[0xe] + 0x7c0);
  uVar4 = FUN_1e5dd101e70(9);
  iVar2 = FUN_1e5dd101f40(param_1[0xe] + 0x7c0,uVar4,0);
  if ((iVar2 != 0) || (iVar2 = FUN_1e5dd1021d0(param_1[0xe] + 0x7c0), iVar2 != 0)) {
LAB_1e5dd13d14b:
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x46d,"mbedtls_ssl_reset_checksum",iVar2);
    return iVar2;
  }
  FUN_1e5dd101aa0(param_1[0xe] + 0x7d8);
  FUN_1e5dd101f30(param_1[0xe] + 0x7d8);
  uVar4 = FUN_1e5dd101e70(10);
  iVar2 = FUN_1e5dd101f40(param_1[0xe] + 0x7d8,uVar4,0);
  if ((iVar2 != 0) || (iVar2 = FUN_1e5dd1021d0(param_1[0xe] + 0x7d8), iVar2 != 0))
  goto LAB_1e5dd13d14b;
  *(undefined2 *)(param_1[0xe] + 0x3e) = *(undefined2 *)(*param_1 + 0x12);
  if (*(char *)(*param_1 + 9) == '\x01') {
    *(longlong *)(param_1[0xe] + 0x788) = param_1[0x10];
    if (*(char *)(*param_1 + 8) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
    }
    *(undefined1 *)(param_1[0xe] + 0xd) = uVar1;
    FUN_1e5dd1428c0(param_1,0);
  }
  piVar10 = *(int **)(*param_1 + 0xf8);
  if (piVar10 == (int *)0x0) {
    *(undefined8 *)(param_1[0xe] + 0x68) = *(undefined8 *)(*param_1 + 0x100);
    *(undefined1 *)(param_1[0xe] + 0xe) = 0;
LAB_1e5dd13cfc4:
    piVar10 = (int *)*param_1;
    if (((piVar10[1] != 0x303) || (*piVar10 != 0x303)) ||
       (piVar10 = *(int **)(piVar10 + 0x3a), piVar10 == (int *)0x0)) {
      *(undefined1 *)(param_1[0xe] + 0xf) = 0;
      return 0;
    }
    iVar2 = *piVar10;
    piVar7 = piVar10;
    if (iVar2 != 0) {
      do {
        switch(iVar2) {
        case 3:
        case 5:
        case 8:
        case 9:
        case 10:
        case 0xb:
          uVar12 = uVar12 + 4;
          if (0xfffe < uVar12) goto LAB_1e5dd13cf60;
        }
        iVar2 = piVar7[1];
        piVar7 = piVar7 + 1;
      } while (iVar2 != 0);
      if (1 < uVar12) {
        uVar4 = _calloc_base(1,uVar12 + 2);
        *(undefined8 *)(param_1[0xe] + 0x70) = uVar4;
        puVar8 = *(undefined2 **)(param_1[0xe] + 0x70);
        if (puVar8 != (undefined2 *)0x0) {
          iVar2 = *piVar10;
          if (iVar2 != 0) {
            do {
              switch(iVar2) {
              case 3:
                uVar13 = 0x103;
                uVar5 = 0x101;
                break;
              default:
                goto switchD_1e5dd13d0c5_caseD_4;
              case 5:
                uVar13 = 0x203;
                uVar5 = 0x201;
                break;
              case 8:
                uVar13 = 0x303;
                uVar5 = 0x301;
                break;
              case 9:
                uVar13 = 0x403;
                uVar5 = 0x401;
                break;
              case 10:
                uVar13 = 0x503;
                uVar5 = 0x501;
                break;
              case 0xb:
                uVar13 = 0x603;
                uVar5 = 0x601;
              }
              *puVar8 = uVar13;
              puVar8[1] = uVar5;
              puVar8 = puVar8 + 2;
switchD_1e5dd13d0c5_caseD_4:
              iVar2 = piVar10[1];
              piVar10 = piVar10 + 1;
            } while (iVar2 != 0);
          }
          *puVar8 = 0;
          *(undefined1 *)(param_1[0xe] + 0xf) = 1;
          return 0;
        }
        goto LAB_1e5dd13d05e;
      }
    }
LAB_1e5dd13cf60:
    iVar2 = -0x5e80;
  }
  else {
    iVar2 = *piVar10;
    uVar9 = uVar12;
    while (iVar2 != 0) {
      uVar9 = uVar9 + 1;
      iVar2 = piVar10[uVar9];
    }
    lVar3 = _calloc_base(uVar9 + 1,2);
    if (lVar3 != 0) {
      uVar11 = uVar12;
      if (uVar9 != 0) {
        do {
          iVar2 = 5;
          uVar6 = uVar12;
          while (iVar2 != piVar10[uVar11]) {
            uVar6 = uVar6 + 1;
            iVar2 = *(int *)(&DAT_1e5dd218194 + uVar6 * 0xc);
            if (iVar2 == 0) goto LAB_1e5dd13cf58;
          }
          if (*(short *)(&DAT_1e5dd218190 + uVar6 * 0xc) == 0) {
LAB_1e5dd13cf58:
            thunk_FUN_1e5dd0e06e0(lVar3);
            goto LAB_1e5dd13cf60;
          }
          *(short *)(lVar3 + uVar11 * 2) = *(short *)(&DAT_1e5dd218190 + uVar6 * 0xc);
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar9);
      }
      *(undefined2 *)(lVar3 + uVar9 * 2) = 0;
      *(longlong *)(param_1[0xe] + 0x68) = lVar3;
      *(undefined1 *)(param_1[0xe] + 0xe) = 1;
      goto LAB_1e5dd13cfc4;
    }
LAB_1e5dd13d05e:
    iVar2 = -0x7f00;
  }
  return iVar2;
}

