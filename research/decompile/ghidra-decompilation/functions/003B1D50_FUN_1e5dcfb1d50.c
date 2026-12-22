/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb1d50
 * RVA: 0x3B1D50
 * Ghidra symbol: FUN_1e5dcfb1d50
 * Signature: undefined FUN_1e5dcfb1d50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfb1d50(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *_Str1;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 auStack_b8 [32];
  undefined4 local_98 [2];
  uint local_90;
  undefined4 local_88 [2];
  uint local_80;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  puVar1 = (undefined1 *)param_1[2];
  uVar2 = *param_1;
  if (puVar1 == (undefined1 *)0x0) {
    return 6;
  }
  plVar11 = (longlong *)param_1[1];
  uVar9 = 0;
  do {
    if ((int)plVar11[3] < 2) {
      FUN_1e5dcfb63b0(plVar11);
    }
    *(undefined4 *)(plVar11 + 3) = 0;
    _Str1 = (char *)FUN_1e5dcfb6330(plVar11);
    if (_Str1 != (char *)0x0) break;
    if (2 < (int)plVar11[3]) {
      return 2;
    }
  } while (1 < (int)plVar11[3]);
  if (((_Str1 == (char *)0x0) || (~(ulonglong)_Str1 + *plVar11 != 0x10)) ||
     (iVar3 = strncmp(_Str1,"StartFontMetrics",0x10), uVar8 = 0xa0, iVar3 != 0)) {
    return 2;
  }
  do {
    plVar11 = (longlong *)param_1[1];
    do {
      if ((int)plVar11[3] < 2) {
        FUN_1e5dcfb63b0(plVar11);
      }
      *(undefined4 *)(plVar11 + 3) = 0;
      uVar6 = FUN_1e5dcfb6330(plVar11);
      uVar10 = uVar9;
      if (uVar6 != 0) break;
      if (2 < (int)plVar11[3]) goto LAB_1e5dcfb1e68;
    } while (1 < (int)plVar11[3]);
    if (uVar6 != 0) {
      uVar10 = ~uVar6 + *plVar11;
    }
LAB_1e5dcfb1e68:
    if (uVar6 == 0) goto LAB_1e5dcfb1ec4;
    uVar4 = FUN_1e5dcfb6490(uVar6,uVar10);
    switch(uVar4) {
    case 0:
      local_78[0] = 2;
      iVar3 = FUN_1e5dcfb6020(param_1,local_78,1);
      if (iVar3 != 1) goto LAB_1e5dcfb1ec4;
      *(undefined4 *)(puVar1 + 0x14) = local_70;
      break;
    case 0xe:
      local_78[0] = 2;
      iVar3 = FUN_1e5dcfb6020(param_1,local_78,1);
      if (iVar3 != 1) goto LAB_1e5dcfb1ec4;
      *(undefined4 *)(puVar1 + 0x18) = local_70;
      break;
    case 0x14:
      goto switchD_1e5dcfb1e92_caseD_14;
    case 0x1a:
      local_78[0] = 2;
      local_68 = 2;
      local_58 = 2;
      local_48 = 2;
      iVar3 = FUN_1e5dcfb6020(param_1,local_78,4);
      if (iVar3 != 4) goto LAB_1e5dcfb1ec4;
      *(undefined4 *)(puVar1 + 4) = local_70;
      *(undefined4 *)(puVar1 + 8) = local_60;
      *(undefined4 *)(puVar1 + 0xc) = local_50;
      *(undefined4 *)(puVar1 + 0x10) = local_40;
      break;
    case 0x1e:
      local_78[0] = 4;
      iVar3 = FUN_1e5dcfb6020(param_1,local_78,1);
      if (iVar3 != 1) goto LAB_1e5dcfb1ec4;
      *puVar1 = (undefined1)local_70;
      break;
    case 0x28:
      local_98[0] = 3;
      iVar3 = FUN_1e5dcfb6020(param_1,local_98,1);
      if (iVar3 != 1) goto LAB_1e5dcfb1ec4;
      if ((local_90 & 0xfffffffd) != 0) {
        uVar8 = 7;
        goto LAB_1e5dcfb1ec4;
      }
      break;
    case 0x2d:
      local_88[0] = 3;
      iVar3 = FUN_1e5dcfb6020(param_1,local_88,1);
      if (iVar3 != 1) goto LAB_1e5dcfb1ec4;
      uVar8 = (ulonglong)local_80;
      uVar5 = local_80;
      while (0 < (int)uVar5) {
        lVar12 = param_1[1];
        uVar8 = (ulonglong)((int)uVar8 - 1);
        if (*(int *)(lVar12 + 0x18) < 2) {
          FUN_1e5dcfb63b0(lVar12);
        }
        while( true ) {
          *(undefined4 *)(lVar12 + 0x18) = 0;
          lVar7 = FUN_1e5dcfb6330(lVar12);
          if (lVar7 != 0) break;
          if (*(int *)(lVar12 + 0x18) != 2) {
            return 0xa0;
          }
        }
        uVar5 = (uint)uVar8;
      }
      do {
        plVar11 = (longlong *)param_1[1];
        do {
          if ((int)plVar11[3] < 2) {
            FUN_1e5dcfb63b0(plVar11);
          }
          *(undefined4 *)(plVar11 + 3) = 0;
          uVar8 = FUN_1e5dcfb6330(plVar11);
          if (uVar8 != 0) break;
          if (2 < (int)plVar11[3]) {
            return 0xa0;
          }
        } while (1 < (int)plVar11[3]);
        if (uVar8 == 0) {
          return 0xa0;
        }
        iVar3 = FUN_1e5dcfb6490(uVar8,~uVar8 + *plVar11);
        uVar8 = uVar9;
      } while ((iVar3 != 0x11) && (iVar3 != 0x14));
      break;
    case 0x31:
      uVar10 = uVar9;
      goto switchD_1e5dcfb213f_caseD_4b;
    }
  } while( true );
switchD_1e5dcfb1e92_caseD_14:
  return 0;
switchD_1e5dcfb213f_caseD_4b:
  plVar11 = (longlong *)param_1[1];
  while( true ) {
    if ((int)plVar11[3] < 2) {
      FUN_1e5dcfb63b0(plVar11);
    }
    *(undefined4 *)(plVar11 + 3) = 0;
    uVar8 = FUN_1e5dcfb6330(plVar11);
    if (uVar8 != 0) break;
    if ((2 < (int)plVar11[3]) || ((int)plVar11[3] < 2)) goto switchD_1e5dcfb213f_caseD_16;
  }
  uVar4 = FUN_1e5dcfb6490(uVar8,~uVar8 + *plVar11);
  switch(uVar4) {
  case 0x14:
  case 0x15:
    goto switchD_1e5dcfb1e92_caseD_14;
  case 0x32:
  case 0x33:
    if ((int)uVar9 == 0) {
      uVar5 = FUN_1e5dcfb5b70(param_1);
      uVar8 = (ulonglong)uVar5;
      if (uVar5 != 0) goto LAB_1e5dcfb1ec4;
      uVar9 = 1;
      goto switchD_1e5dcfb213f_caseD_4b;
    }
    break;
  case 0x35:
    if ((int)uVar10 == 0) {
      uVar5 = FUN_1e5dcfb5e00(param_1);
      uVar8 = (ulonglong)uVar5;
      if (uVar5 != 0) goto LAB_1e5dcfb1ec4;
      uVar10 = 1;
      goto switchD_1e5dcfb213f_caseD_4b;
    }
    break;
  case 0x4b:
    goto switchD_1e5dcfb213f_caseD_4b;
  }
switchD_1e5dcfb213f_caseD_16:
  uVar8 = 0xa0;
LAB_1e5dcfb1ec4:
  FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(puVar1 + 0x20));
  *(undefined8 *)(puVar1 + 0x20) = 0;
  *(undefined4 *)(puVar1 + 0x28) = 0;
  FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(puVar1 + 0x30));
  *(undefined8 *)(puVar1 + 0x30) = 0;
  *(undefined4 *)(puVar1 + 0x38) = 0;
  *puVar1 = 0;
  return uVar8;
}

