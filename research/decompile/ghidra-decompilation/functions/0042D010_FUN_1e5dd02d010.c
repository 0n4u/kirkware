/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02d010
 * RVA: 0x42D010
 * Ghidra symbol: FUN_1e5dd02d010
 * Signature: undefined FUN_1e5dd02d010(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd02d010(longlong param_1,undefined1 *param_2)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  undefined1 auStack_518 [32];
  longlong *local_4f8;
  undefined8 local_4f0;
  char *local_4e8;
  longlong local_4d8 [2];
  undefined8 local_4c8;
  longlong local_498 [2];
  undefined2 local_488;
  undefined4 uStack_486;
  undefined2 uStack_482;
  undefined1 uStack_480;
  undefined1 uStack_47f;
  undefined1 uStack_47e;
  undefined5 uStack_47d;
  undefined4 local_478;
  undefined8 local_474;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined8 local_460;
  undefined1 local_458;
  undefined2 local_457;
  char local_455 [1037];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_518;
  lVar2 = *(longlong *)(param_1 + 0x18);
  piVar3 = *(int **)(param_1 + 0x1c8);
  iVar12 = 7;
  local_4d8[0] = 0;
  local_4c8 = param_2;
  if ((*(char *)(param_1 + 0x1369) != '\0') && (*(longlong *)(param_1 + 0x1160) < 0)) {
    FUN_1e5dcfe90a0(param_1,"SMB upload needs to know the size up front");
    return 0x37;
  }
  if (*piVar3 == 0) {
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(*(longlong *)(lVar2 + 0x68) + lVar8) != '\0');
    lVar11 = -1;
    do {
      lVar7 = lVar11;
      lVar11 = lVar7 + 1;
    } while (*(char *)(*(longlong *)(lVar2 + 0x6b0) + 1 + lVar7) != '\0');
    uVar10 = lVar7 + 0xb + lVar8;
    if (0x400 < uVar10) goto LAB_1e5dd02d0df;
    uStack_486 = 0;
    uStack_482._0_1_ = 0;
    uStack_47f = 0;
    uStack_47e = 0;
    local_4e8 = "?????";
    uStack_482._1_1_ = 0;
    uStack_480 = 0;
    local_488 = 0xff04;
    local_4f8 = *(longlong **)(lVar2 + 0x6b0);
    local_4f0 = 0;
    FUN_1e5dcfe9aa0(&uStack_47d,uVar10,"\\\\%s\\%s%c%s",*(undefined8 *)(lVar2 + 0x68));
    lVar8 = *(longlong *)(param_1 + 0x18);
    uStack_47f = (undefined1)uVar10;
    uStack_47e = (undefined1)(uVar10 >> 8);
    FUN_1e5dd02da30(param_1,*(undefined8 *)(lVar8 + 0x6d0),0x75,uVar10 + 0xb);
    FUN_1e5dd16b4d0(*(longlong *)(lVar8 + 0x6d0) + 0x24,&local_488,uVar10 + 0xb);
    lVar8 = *(longlong *)(param_1 + 0x18);
    local_4f8 = local_498;
    lVar11 = uVar10 + 0x2f;
    uVar6 = FUN_1e5dd033640(param_1,*(undefined8 *)(lVar8 + 0x6d0),lVar11,0);
    if (uVar6 == 0) {
      if (local_498[0] != lVar11) {
        *(longlong *)(lVar8 + 0x6e0) = lVar11;
        *(longlong *)(lVar8 + 0x6e8) = local_498[0];
      }
      *(undefined8 *)(lVar8 + 0x6d8) = 0;
      **(undefined4 **)(param_1 + 0x1c8) = 1;
      goto LAB_1e5dd02d1e8;
    }
    uVar10 = (ulonglong)uVar6;
    goto LAB_1e5dd02d1a4;
  }
LAB_1e5dd02d1e8:
  uVar6 = FUN_1e5dd02dad0(param_1,local_4d8);
  lVar8 = local_4d8[0];
  uVar10 = (ulonglong)uVar6;
  if ((uVar6 != 0) && (uVar6 != 0x51)) goto LAB_1e5dd02d1a4;
  if (local_4d8[0] == 0) goto LAB_1e5dd02d93a;
  switch(*piVar3) {
  case 1:
    if (*(int *)(local_4d8[0] + 9) != 0) {
      piVar3[5] = 0x4e;
      if (*(int *)(local_4d8[0] + 9) == 0x50001) {
        piVar3[5] = 9;
      }
      goto switchD_1e5dd02d236_caseD_6;
    }
    iVar12 = 2;
    *(undefined2 *)(piVar3 + 4) = *(undefined2 *)(local_4d8[0] + 0x1c);
    *(undefined8 *)(lVar2 + 0x6f0) = 0;
    pcVar9 = *(char **)(*(longlong *)(param_1 + 0x1c8) + 8);
    lVar8 = -1;
    do {
      lVar11 = lVar8;
      lVar8 = lVar11 + 1;
    } while (pcVar9[lVar11 + 1] != '\0');
    if (0x400 < lVar11 + 2U) {
LAB_1e5dd02d0df:
      FUN_1e5dd004d60(lVar2,1);
      return 0x3f;
    }
    uStack_482 = (short)lVar11 + 1;
    uStack_486 = 0;
    uStack_480 = 0;
    uStack_47f = 0;
    uStack_47e = 0;
    uStack_47d = 0;
    local_474 = 0;
    local_46c = 0;
    local_460 = 0;
    local_458 = 0;
    local_488 = 0xff18;
    local_468 = 7;
    if (*(char *)(param_1 + 0x1369) == '\0') {
      local_478 = 0x80000000;
      local_464 = 1;
    }
    else {
      local_478 = 0xc0000000;
      local_464 = 5;
    }
    local_457 = (undefined2)(lVar11 + 2U);
    lVar8 = -(longlong)pcVar9;
    do {
      cVar1 = *pcVar9;
      pcVar9[(longlong)(local_455 + lVar8)] = cVar1;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    lVar8 = *(longlong *)(param_1 + 0x18);
    FUN_1e5dd02da30(param_1,*(undefined8 *)(lVar8 + 0x6d0),0xa2,lVar11 + 0x35);
    FUN_1e5dd16b4d0(*(longlong *)(lVar8 + 0x6d0) + 0x24,&local_488,lVar11 + 0x35);
    lVar8 = *(longlong *)(param_1 + 0x18);
    local_4f8 = local_4d8;
    lVar11 = lVar11 + 0x59;
    uVar6 = FUN_1e5dd033640(param_1,*(undefined8 *)(lVar8 + 0x6d0),lVar11,0);
    if (uVar6 == 0) {
      if (local_4d8[0] != lVar11) {
        *(longlong *)(lVar8 + 0x6e0) = lVar11;
        *(longlong *)(lVar8 + 0x6e8) = local_4d8[0];
      }
      *(undefined8 *)(lVar8 + 0x6d8) = 0;
      uVar6 = 0;
    }
    uVar10 = (ulonglong)uVar6;
    break;
  case 2:
    if ((*(int *)(local_4d8[0] + 9) == 0) && (99 < *(ulonglong *)(lVar2 + 0x6f0))) {
      *(undefined2 *)((longlong)piVar3 + 0x12) = *(undefined2 *)(local_4d8[0] + 0x2a);
      *(undefined8 *)(param_1 + 0x140) = 0;
      if (*(char *)(param_1 + 0x1369) != '\0') {
        *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0x1160);
        FUN_1e5dd0070f0(param_1);
        *(undefined8 *)(lVar2 + 0x6f0) = 0;
        uVar6 = 2;
        goto LAB_1e5dd02d583;
      }
      lVar11 = *(longlong *)(local_4d8[0] + 0x5c);
      *(longlong *)(param_1 + 0x100) = lVar11;
      if (lVar11 < 0) {
        piVar3[5] = 8;
        *(undefined8 *)(lVar2 + 0x6f0) = 0;
        uVar6 = 3;
        goto LAB_1e5dd02d583;
      }
      FUN_1e5dd0070b0(param_1);
      if (*(char *)(param_1 + 0xa44) != '\0') {
        lVar8 = *(longlong *)(lVar8 + 0x48) + -0x19db1ded53e8000;
        lVar8 = SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar8),8) + lVar8;
        *(longlong *)(param_1 + 5000) = (lVar8 >> 0x17) - (lVar8 >> 0x3f);
      }
      iVar12 = 3;
LAB_1e5dd02d56b:
      uVar6 = iVar12 - 2;
      *(undefined8 *)(lVar2 + 0x6f0) = 0;
      if (uVar6 < 6) {
LAB_1e5dd02d583:
                    /* WARNING: Could not recover jumptable at 0x01e5dd02d596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*(code *)(IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
                           *(uint *)(&DAT_1e5dd02d98c + (longlong)(int)uVar6 * 4)))
                           (IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
                            *(uint *)(&DAT_1e5dd02d98c + (longlong)(int)uVar6 * 4),
                            &IMAGE_DOS_HEADER_1e5dcc00000,5);
        return uVar10;
      }
      break;
    }
    piVar3[5] = 0x4e;
    if (*(int *)(local_4d8[0] + 9) == 0x50001) {
      piVar3[5] = 9;
    }
  case 5:
    *(undefined8 *)(lVar2 + 0x6f0) = 0;
    iVar12 = 6;
    lVar8 = *(longlong *)(param_1 + 0x18);
    FUN_1e5dd02da30(param_1,*(undefined8 *)(lVar8 + 0x6d0),0x71,3);
    lVar8 = *(longlong *)(lVar8 + 0x6d0);
    *(undefined2 *)(lVar8 + 0x24) = 0;
    *(undefined1 *)(lVar8 + 0x26) = 0;
    local_4f8 = local_4d8;
    lVar8 = *(longlong *)(param_1 + 0x18);
    uVar6 = FUN_1e5dd033640(param_1,*(undefined8 *)(lVar8 + 0x6d0),0x27,0);
    if (uVar6 == 0) {
      if (local_4d8[0] != 0x27) {
        *(undefined8 *)(lVar8 + 0x6e0) = 0x27;
        *(longlong *)(lVar8 + 0x6e8) = local_4d8[0];
      }
      *(undefined8 *)(lVar8 + 0x6d8) = 0;
      uVar6 = 0;
    }
    uVar10 = (ulonglong)uVar6;
    break;
  case 3:
    if ((*(int *)(local_4d8[0] + 9) == 0) && (0x31 < *(ulonglong *)(lVar2 + 0x6f0))) {
      uVar5 = FUN_1e5dd042370(local_4d8[0] + 0x2f);
      uVar13 = (ulonglong)uVar5;
      uVar4 = FUN_1e5dd042370(lVar8 + 0x31);
      if (uVar5 == 0) {
LAB_1e5dd02d4d7:
        *(longlong *)(param_1 + 0x140) = *(longlong *)(param_1 + 0x140) + uVar13;
        iVar12 = 3;
        if (uVar5 < 0x8000) {
          iVar12 = 5;
        }
        goto LAB_1e5dd02d56b;
      }
      if (*(ulonglong *)(lVar2 + 0x6f0) < (ulonglong)uVar4 + 4 + uVar13) {
        FUN_1e5dcfe90a0(param_1,"Invalid input packet");
        piVar3[5] = 0x38;
      }
      else {
        iVar12 = FUN_1e5dcfe71b0(param_1,1,lVar8 + 4 + (ulonglong)uVar4,uVar13);
        if (iVar12 == 0) {
          uVar10 = 0;
          goto LAB_1e5dd02d4d7;
        }
        piVar3[5] = iVar12;
      }
    }
    else {
      piVar3[5] = 0x38;
    }
    goto LAB_1e5dd02d881;
  case 4:
    if ((*(int *)(local_4d8[0] + 9) == 0) && (0x29 < *(ulonglong *)(lVar2 + 0x6f0))) {
      uVar5 = FUN_1e5dd042370(local_4d8[0] + 0x29);
      *(longlong *)(param_1 + 0x140) = *(longlong *)(param_1 + 0x140) + (ulonglong)uVar5;
      *(ulonglong *)(param_1 + 0x110) = *(longlong *)(param_1 + 0x110) + (ulonglong)uVar5;
      FUN_1e5dd0070e0(param_1);
      iVar12 = (*(longlong *)(param_1 + 0x100) <= *(longlong *)(param_1 + 0x110)) + 4;
      goto LAB_1e5dd02d56b;
    }
    piVar3[5] = 0x19;
LAB_1e5dd02d881:
    iVar12 = 5;
    *(undefined8 *)(lVar2 + 0x6f0) = 0;
    lVar8 = *(longlong *)(param_1 + 0x18);
    local_4c8 = (undefined1 *)
                (ulonglong)CONCAT21(*(undefined2 *)(*(longlong *)(param_1 + 0x1c8) + 0x12),3);
    FUN_1e5dd02da30(param_1,*(undefined8 *)(lVar8 + 0x6d0),4,9);
    lVar8 = *(longlong *)(lVar8 + 0x6d0);
    *(undefined1 **)(lVar8 + 0x24) = local_4c8;
    *(undefined1 *)(lVar8 + 0x2c) = 0;
    local_4f8 = local_4d8;
    lVar8 = *(longlong *)(param_1 + 0x18);
    uVar6 = FUN_1e5dd033640(param_1,*(undefined8 *)(lVar8 + 0x6d0),0x2d,0);
    if (uVar6 == 0) {
      if (local_4d8[0] != 0x2d) {
        *(undefined8 *)(lVar8 + 0x6e0) = 0x2d;
        *(longlong *)(lVar8 + 0x6e8) = local_4d8[0];
      }
      *(undefined8 *)(lVar8 + 0x6d8) = 0;
      uVar6 = 0;
    }
    uVar10 = (ulonglong)uVar6;
    break;
  case 6:
switchD_1e5dd02d236_caseD_6:
    *(undefined8 *)(lVar2 + 0x6f0) = 0;
    uVar10 = (ulonglong)(uint)piVar3[5];
    *local_4c8 = 1;
    break;
  default:
    *(undefined8 *)(lVar2 + 0x6f0) = 0;
    goto LAB_1e5dd02d93a;
  }
  if ((int)uVar10 == 0) {
    **(int **)(param_1 + 0x1c8) = iVar12;
LAB_1e5dd02d93a:
    uVar10 = 0;
  }
  else {
LAB_1e5dd02d1a4:
    FUN_1e5dd004d60(lVar2,1);
  }
  return uVar10;
}

