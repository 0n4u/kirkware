/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff57b0
 * RVA: 0x3F57B0
 * Ghidra symbol: FUN_1e5dcff57b0
 * Signature: undefined FUN_1e5dcff57b0(void)
 */

ulonglong FUN_1e5dcff57b0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  longlong lVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  ulonglong uVar18;
  undefined1 *puVar19;
  undefined8 local_res8;
  undefined8 in_stack_ffffffffffffffc8;
  
  if ((*(longlong *)(param_1 + 0xa08) == 0) || (*(char *)(param_1 + 0x1359) != '\0')) {
    bVar4 = false;
    FUN_1e5dcff6250();
    lVar10 = FUN_1e5dd02eff0();
  }
  else {
    bVar4 = true;
    FUN_1e5dcff6250();
    lVar10 = FUN_1e5dd02f030(*(undefined8 *)(param_1 + 0xa08));
  }
  *(longlong *)(param_1 + 0x1178) = lVar10;
  if (lVar10 == 0) {
    return 0x1b;
  }
  if ((*(longlong *)(param_1 + 0x7e8) != 0) &&
     (lVar11 = FUN_1e5dd02ef20(*(undefined8 *)(param_1 + 0x11c0),0,0,1), lVar11 == 0)) {
    lVar11 = FUN_1e5dcfe99d0("%s://%s",*(undefined8 *)(param_1 + 0x7e8),
                             *(undefined8 *)(param_1 + 0x11c0));
    if (lVar11 == 0) {
      return 0x1b;
    }
    if (*(char *)(param_1 + 0x1366) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
    }
    *(longlong *)(param_1 + 0x11c0) = lVar11;
    *(undefined1 *)(param_1 + 0x1366) = 1;
  }
  if (!bVar4) {
    uVar16 = 0x208;
    if (*(char *)(param_1 + 0xa67) != '\0') {
      uVar16 = 0x218;
    }
    iVar8 = FUN_1e5dd02f9e0(lVar10,0,*(undefined8 *)(param_1 + 0x11c0),
                            uVar16 | -(uint)(*(char *)(param_1 + 0xa6d) != '\0') & 0x20);
    if (iVar8 != 0) {
      uVar12 = FUN_1e5dd012d50(iVar8);
      FUN_1e5dcfe90a0(param_1,"URL rejected: %s",uVar12);
      goto joined_r0x01e5dcff58ee;
    }
    iVar8 = FUN_1e5dd02f1a0(lVar10,0,&local_res8,0);
    if (iVar8 != 0) goto joined_r0x01e5dcff58ee;
    if (*(char *)(param_1 + 0x1366) != '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
    }
    *(undefined8 *)(param_1 + 0x11c0) = local_res8;
    *(undefined1 *)(param_1 + 0x1366) = 1;
  }
  puVar1 = (undefined8 *)(param_1 + 0x1180);
  iVar8 = FUN_1e5dd02f1a0(lVar10,1,puVar1);
  if (iVar8 != 0) goto joined_r0x01e5dcff58ee;
  iVar8 = FUN_1e5dd02f1a0(lVar10,5,param_1 + 0x1188,0);
  if (iVar8 == 0) {
    uVar13 = 0xffffffffffffffff;
    do {
      uVar13 = uVar13 + 1;
    } while (*(char *)(*(longlong *)(param_1 + 0x1188) + uVar13) != '\0');
    if (0xffff < uVar13) {
      FUN_1e5dcfe90a0(param_1,"Too long hostname (maximum is %d)",0xffff);
      return 3;
    }
  }
  else {
    iVar8 = FUN_1e5dcfe83b0(&DAT_1e5dd25fcb8,*puVar1);
    if (iVar8 == 0) {
      return 0x1b;
    }
  }
  pcVar15 = *(char **)(param_1 + 0x1188);
  pcVar17 = pcVar15;
  if ((pcVar15 != (char *)0x0) && (*pcVar15 == '[')) {
    *(undefined1 *)(param_2 + 0x3c2) = 1;
    pcVar17 = pcVar15 + 1;
    lVar11 = -1;
    do {
      lVar5 = lVar11 + 2;
      lVar11 = lVar11 + 1;
    } while (pcVar15[lVar5] != '\0');
    pcVar15[lVar11] = '\0';
    FUN_1e5dcff6b20(lVar10,param_1,param_2);
  }
  pcVar15 = "";
  if (pcVar17 != (char *)0x0) {
    pcVar15 = pcVar17;
  }
  lVar11 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar15);
  *(longlong *)(param_2 + 0x58) = lVar11;
  if (lVar11 == 0) {
    return 0x1b;
  }
  *(longlong *)(param_2 + 0x68) = lVar11;
  uVar13 = FUN_1e5dd034890(param_2 + 0x58);
  if ((int)uVar13 != 0) {
    return uVar13;
  }
  if ((*(longlong *)(param_1 + 0xa80) != 0) &&
     (iVar8 = FUN_1e5dcfe83b0(&DAT_1e5dd25fcd0,*puVar1), iVar8 != 0)) {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(char *)(*(longlong *)(param_2 + 0x68) + lVar11) != '\0');
    lVar11 = FUN_1e5dcff8c80(*(undefined8 *)(param_1 + 0xa80),*(longlong *)(param_2 + 0x68),lVar11,1
                            );
    if (lVar11 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar1);
      *puVar1 = 0;
      iVar8 = FUN_1e5dd02f9e0(lVar10,1,"https");
      if (iVar8 != 0) {
joined_r0x01e5dcff58ee:
        if (iVar8 == 5) {
          return 1;
        }
        if (iVar8 != 7) {
          if (iVar8 == 8) {
            return 0x43;
          }
          return 3;
        }
        return 0x1b;
      }
      if (*(char *)(param_1 + 0x1366) != '\0') {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
        *(undefined8 *)(param_1 + 0x11c0) = 0;
      }
      iVar8 = FUN_1e5dd02f1a0(lVar10,0,&local_res8,0);
      if (iVar8 != 0) goto joined_r0x01e5dcff58ee;
      iVar8 = FUN_1e5dd02f1a0(lVar10,1,puVar1,0);
      if (iVar8 != 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
        goto joined_r0x01e5dcff58ee;
      }
      *(undefined8 *)(param_1 + 0x11c0) = local_res8;
      *(undefined1 *)(param_1 + 0x1366) = 1;
      FUN_1e5dcfe9190(param_1,"Switched from HTTP to HTTPS due to HSTS => %s");
    }
  }
  puVar3 = *(undefined1 **)(param_1 + 0x1180);
  uVar13 = 0xffffffffffffffff;
  do {
    uVar18 = uVar13;
    uVar13 = uVar18 + 1;
  } while (puVar3[uVar13] != '\0');
  if (uVar18 < 7) {
    uVar16 = 0x3d2;
    uVar18 = uVar13;
    puVar19 = puVar3;
    do {
      cVar6 = FUN_1e5dcfe8270(*puVar19);
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
      puVar19 = puVar19 + 1;
      uVar16 = uVar16 * 0x20 + (int)cVar6;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    plVar14 = (longlong *)(&PTR_PTR_1e5dd1b0230)[uVar16 % 0x43];
    if (((plVar14 != (longlong *)0x0) &&
        (iVar8 = FUN_1e5dcfe8420(puVar3,*plVar14,uVar13), iVar8 != 0)) &&
       (*(char *)(uVar13 + *plVar14) == '\0')) {
      if (((*(uint *)(param_1 + 0x974) & *(uint *)((longlong)plVar14 + 0x94)) != 0) &&
         ((*(char *)(param_1 + 0x1359) == '\0' ||
          ((*(uint *)(param_1 + 0x978) & *(uint *)((longlong)plVar14 + 0x94)) != 0)))) {
        *(longlong **)(param_2 + 1000) = plVar14;
        *(longlong **)(param_2 + 0x3e0) = plVar14;
        puVar2 = (uint *)(param_1 + 0x1354);
        if ((*(longlong *)(param_1 + 0x1330) == 0) || (((byte)*puVar2 & 3) != 2)) {
          iVar8 = FUN_1e5dd02f1a0(lVar10,3,param_1 + 0x11a0,0);
          if (iVar8 == 0) {
            uVar12 = CONCAT44(uVar9,((*(uint *)(*(longlong *)(param_2 + 0x3e0) + 0x9c) & 0x2000) !=
                                    0) + 3);
            uVar13 = FUN_1e5dcfe5f00(*(undefined8 *)(param_1 + 0x11a0),0,&local_res8,0,uVar12);
            uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            *(undefined8 *)(param_2 + 0x1e8) = local_res8;
            uVar13 = FUN_1e5dcfe21f0(param_1 + 0x1330);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            *puVar2 = *puVar2 & 0xfffffffd;
            *puVar2 = *puVar2 | 1;
          }
          else if (iVar8 != 0xc) goto LAB_1e5dcff5d82;
        }
        uVar16 = 0;
        if ((*(longlong *)(param_1 + 0x1328) == 0) || (((byte)*puVar2 & 3) != 2)) {
          iVar8 = FUN_1e5dd02f1a0(lVar10,2,param_1 + 0x1198);
          if (iVar8 == 0) {
            uVar13 = FUN_1e5dcfe5f00(*(undefined8 *)(param_1 + 0x1198),0,&local_res8,0,
                                     CONCAT44(uVar9,((*(uint *)(*(longlong *)(param_2 + 0x3e0) +
                                                               0x9c) & 0x2000) != 0) + 3));
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            *(undefined8 *)(param_2 + 0x1e0) = local_res8;
            uVar16 = FUN_1e5dcfe21f0(param_1 + 0x1328);
            *puVar2 = *puVar2 & 0xfffffffd;
            *puVar2 = *puVar2 | 1;
          }
          else if (iVar8 != 0xb) goto LAB_1e5dcff5d82;
          if (uVar16 != 0) {
            return (ulonglong)uVar16;
          }
        }
        iVar8 = FUN_1e5dd02f1a0(lVar10,4,param_1 + 0x11a8);
        if (iVar8 == 0) {
          lVar11 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x11a8));
          *(longlong *)(param_2 + 0x1f0) = lVar11;
          if (lVar11 == 0) {
            return 0x1b;
          }
        }
        else if (iVar8 != 0xd) {
LAB_1e5dcff5d82:
          if (iVar8 == 5) {
            return 1;
          }
          if (iVar8 != 7) {
            if (iVar8 == 8) {
              return 0x43;
            }
            return 3;
          }
          return 0x1b;
        }
        iVar8 = FUN_1e5dd02f1a0(lVar10,7,param_1 + 0x11b0,0x80);
        if (iVar8 == 0) {
          iVar8 = FUN_1e5dd02f1a0(lVar10,6,param_1 + 0x1190);
          if (iVar8 == 0) {
            uVar9 = FUN_1e5dd0c6c00(*(undefined8 *)(param_1 + 0x1190),0,10);
            uVar7 = *(ushort *)(param_1 + 0xa2c);
            if ((uVar7 == 0) || (*(char *)(param_1 + 0x135c) == '\0')) {
              uVar7 = FUN_1e5dcfe84c0(uVar9);
            }
            *(uint *)(param_2 + 0x7cc) = (uint)uVar7;
            *(uint *)(param_2 + 0x174) = (uint)uVar7;
          }
          else {
            iVar8 = FUN_1e5dcfe83b0(&DAT_1e5dd25fcb8,*(undefined8 *)(param_1 + 0x1180));
            if (iVar8 == 0) {
              return 0x1b;
            }
          }
          FUN_1e5dd02f1a0(lVar10,8,param_1 + 0x11b8);
          if (*(int *)(param_1 + 0x970) != 0) {
            *(int *)(param_2 + 0x7d4) = *(int *)(param_1 + 0x970);
          }
          return 0;
        }
        if (iVar8 == 5) {
          return 1;
        }
        if (iVar8 == 7) {
          return 0x1b;
        }
        if (iVar8 == 8) {
          return 0x43;
        }
        return 3;
      }
      goto LAB_1e5dcff5f00;
    }
  }
  plVar14 = (longlong *)0x0;
LAB_1e5dcff5f00:
  pcVar15 = "";
  if (*(char *)(param_1 + 0x1359) != '\0') {
    pcVar15 = " (in redirect)";
  }
  pcVar17 = "not supported";
  if (plVar14 != (longlong *)0x0) {
    pcVar17 = "disabled";
  }
  FUN_1e5dcfe90a0(param_1,"Protocol \"%s\" %s%s",puVar3,pcVar17,pcVar15);
  return 1;
}

