/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce704d0
 * RVA: 0x2704D0
 * Ghidra symbol: FUN_1e5dce704d0
 * Signature: undefined FUN_1e5dce704d0(void)
 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_1e5dce704d0(longlong *param_1)

{
  char cVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  longlong lVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  char cVar22;
  byte bVar23;
  byte *local_res10;
  char *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [24];
  undefined1 local_90;
  char local_8f;
  uint local_8c;
  undefined1 local_84;
  undefined1 local_80 [24];
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  
  lVar18 = param_1[0x10];
  pbVar19 = (byte *)(lVar18 + 1);
  param_1[0x10] = (longlong)pbVar19;
  pbVar2 = (byte *)param_1[0xf];
  if (pbVar19 == pbVar2) {
    local_68 = (char *)0x0;
    uStack_60 = 0;
    pcVar14 = (char *)FUN_1e5dcc108e0(0x30);
    local_58 = 0x21;
    local_50 = 0x2f;
    builtin_strncpy(pcVar14,"Incomplete escape sequence found.",0x22);
    lVar18 = param_1[0x10];
    lVar3 = param_1[0xe];
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_68 = pcVar14;
    local_e8 = (char *)FUN_1e5dcc108e0(0x30);
    local_d8 = 0x21;
    uStack_d0 = 0x2f;
    uVar15 = *(undefined8 *)(pcVar14 + 8);
    *(undefined8 *)local_e8 = *(undefined8 *)pcVar14;
    *(undefined8 *)(local_e8 + 8) = uVar15;
    uVar5 = *(undefined4 *)(pcVar14 + 0x14);
    uVar6 = *(undefined4 *)(pcVar14 + 0x18);
    uVar7 = *(undefined4 *)(pcVar14 + 0x1c);
    *(undefined4 *)(local_e8 + 0x10) = *(undefined4 *)(pcVar14 + 0x10);
    *(undefined4 *)(local_e8 + 0x14) = uVar5;
    *(undefined4 *)(local_e8 + 0x18) = uVar6;
    *(undefined4 *)(local_e8 + 0x1c) = uVar7;
    *(undefined2 *)(local_e8 + 0x20) = *(undefined2 *)(pcVar14 + 0x20);
    FUN_1e5dce6ff70(param_1,5,lVar18 - lVar3,&local_e8,lVar18 - lVar3);
    thunk_FUN_1e5dcd2e250(pcVar14,0x30);
    return false;
  }
  bVar9 = false;
  bVar8 = false;
  plVar4 = (longlong *)param_1[1];
  switch(*(undefined1 *)((ulonglong)*pbVar19 + 4 + *plVar4)) {
  case 0x11:
    uVar11 = FUN_1e5dce74530(param_1);
    return (bool)uVar11;
  case 0x12:
    uVar15 = 7;
    break;
  case 0x13:
    uVar15 = 8;
    break;
  case 0x14:
    uVar15 = 9;
    break;
  case 0x15:
    uVar15 = 10;
    break;
  case 0x16:
    goto switchD_1e5dce70613_caseD_16;
  case 0x17:
    bVar9 = true;
    goto switchD_1e5dce70613_caseD_16;
  case 0x18:
    uVar15 = 0xb;
    break;
  case 0x19:
    uVar15 = 0xc;
    break;
  default:
    goto switchD_1e5dce70613_caseD_1a;
  case 0x21:
    if ((*(uint *)(*param_1 + 0x28) & 0x203) != 0) goto switchD_1e5dce70613_caseD_1a;
    goto switchD_1e5dce70613_caseD_16;
  case 0x30:
    pbVar19 = (byte *)(lVar18 + 2);
    param_1[0x10] = (longlong)pbVar19;
    pbVar20 = pbVar19;
    do {
      do {
        pbVar21 = pbVar20;
        if (pbVar21 == pbVar2) goto joined_r0x01e5dce706b9;
        pbVar20 = pbVar21 + 1;
        cVar1 = *(char *)((ulonglong)*pbVar21 + 4 + *plVar4);
        param_1[0x10] = (longlong)pbVar20;
      } while (cVar1 != '\f');
      if (pbVar20 == pbVar2) {
        local_e8 = (char *)0x0;
        uStack_e0 = 0;
        local_e8 = (char *)FUN_1e5dcc108e0(0x20);
        local_d8 = 0x1e;
        uStack_d0 = 0x1f;
        builtin_strncpy(local_e8,"Unterminated \\Q...\\E sequence.",0x1f);
        lVar18 = param_1[0x10];
        lVar3 = param_1[0xe];
        uVar15 = FUN_1e5dcc0f400(&local_68,&local_e8);
        FUN_1e5dce6ff70(param_1,5,lVar18 - lVar3,uVar15,lVar18 - lVar3);
        goto LAB_1e5dce70ebd;
      }
    } while (*(char *)(*plVar4 + (ulonglong)*pbVar20 + 4) != '/');
    param_1[0x10] = (longlong)(pbVar21 + 2);
joined_r0x01e5dce706b9:
    for (; pbVar19 != pbVar21; pbVar19 = pbVar19 + 1) {
      FUN_1e5dce72800(param_1,*pbVar19);
    }
    return true;
  case 0x31:
    uVar15 = 0x13;
    break;
  case 0x32:
    uVar11 = FUN_1e5dce71060(param_1);
    return (bool)uVar11;
  case 0x33:
    uVar15 = 0x14;
    break;
  case 0x34:
    uVar15 = 0x15;
    break;
  case 0x36:
    goto switchD_1e5dce70613_caseD_36;
  case 0x37:
    bVar8 = true;
switchD_1e5dce70613_caseD_36:
    pbVar19 = (byte *)(lVar18 + 2);
    param_1[0x10] = (longlong)pbVar19;
    if (pbVar19 != pbVar2) {
      if (*(char *)((ulonglong)*pbVar19 + 4 + *plVar4) == '\x0f') {
        do {
          if (*(char *)((ulonglong)*pbVar19 + 4 + *plVar4) == '\x10') break;
          pbVar19 = pbVar19 + 1;
          param_1[0x10] = (longlong)pbVar19;
        } while (pbVar19 != pbVar2);
        if (pbVar19 == pbVar2) {
          local_e8 = (char *)0x0;
          uStack_e0 = 0;
          local_e8 = (char *)FUN_1e5dcc108e0(0x40);
          local_d8 = 0x30;
          uStack_d0 = 0x3f;
          builtin_strncpy(local_e8,"Closing } missing from property escape sequence.",0x31);
          FUN_1e5dce6f6c0(param_1,5,param_1[0x10] - param_1[0xe],&local_e8);
          goto LAB_1e5dce70ebd;
        }
        param_1[0x10] = (longlong)(pbVar19 + 1);
        uVar13 = FUN_1e5dce73b60(plVar4,lVar18 + 3);
      }
      else {
        uVar13 = FUN_1e5dce73b60(plVar4,pbVar19,lVar18 + 3);
        param_1[0x10] = param_1[0x10] + 1;
      }
      if (uVar13 == 0) {
        local_e8 = (char *)0x0;
        uStack_e0 = 0;
        local_e8 = (char *)FUN_1e5dcc108e0(0x50);
        local_d8 = 0x4e;
        uStack_d0 = 0x4f;
        builtin_strncpy(local_e8,
                        "Escape sequence was neither a valid property nor a valid character class name."
                        ,0x4f);
        FUN_1e5dce6f6c0(param_1,4,param_1[0x10] - param_1[0xe],&local_e8);
        FUN_1e5dcc10ce0(&local_e8);
        return false;
      }
      FUN_1e5dce78940(local_b8);
      if (bVar8) {
        local_90 = 1;
      }
      local_8c = local_8c | uVar13;
      local_84 = 0;
      if (local_8f == '\0') {
        lVar18 = FUN_1e5dce79540(param_1,local_b8);
      }
      else {
        lVar18 = FUN_1e5dce79e60(param_1,local_b8,0);
      }
      if (lVar18 == 0) {
        FUN_1e5dce6e650(param_1,4,param_1[0x10] - param_1[0xe]);
      }
      FUN_1e5dce788e0(local_80);
      FUN_1e5dce22f30(local_a8);
      FUN_1e5dce788e0(local_b8);
      return lVar18 != 0;
    }
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x30);
    local_d8 = 0x21;
    uStack_d0 = 0x2f;
    builtin_strncpy(local_e8,"Incomplete property escape found.",0x22);
    lVar18 = param_1[0x10];
    lVar3 = param_1[0xe];
    uVar15 = FUN_1e5dcc0f400(&local_68,&local_e8);
    FUN_1e5dce6ff70(param_1,5,lVar18 - lVar3,uVar15,lVar18 - lVar3);
LAB_1e5dce70ebd:
    if (0xf < uStack_d0) {
      FUN_1e5dcc11830(&local_e8,local_e8);
    }
    return false;
  case 0x39:
    if ((*(uint *)(*param_1 + 0x28) & 0x203) == 0) {
      bVar8 = false;
      pbVar19 = (byte *)(lVar18 + 2);
      param_1[0x10] = (longlong)pbVar19;
      if (pbVar19 == pbVar2) {
        local_e8 = (char *)0x0;
        uStack_e0 = 0;
        local_e8 = (char *)FUN_1e5dcc108e0(0x20);
        local_d8 = 0x1b;
        uStack_d0 = 0x1f;
        builtin_strncpy(local_e8,"Incomplete \\g escape found.",0x1c);
        FUN_1e5dce6f6c0(param_1,5,param_1[0x10] - param_1[0xe],&local_e8);
      }
      else {
        bVar23 = *pbVar19;
        cVar1 = *(char *)(*plVar4 + 4 + (ulonglong)bVar23);
        cVar22 = '\0';
        if (((cVar1 == '\x0f') || (cVar1 == '\x14')) || (cVar1 == '\x19')) {
          pbVar19 = (byte *)(lVar18 + 3);
          param_1[0x10] = (longlong)pbVar19;
          if (pbVar19 == pbVar2) {
            local_e8 = (char *)0x0;
            uStack_e0 = 0;
            local_e8 = (char *)FUN_1e5dcc108e0(0x20);
            local_d8 = 0x1b;
            uStack_d0 = 0x1f;
            builtin_strncpy(local_e8,"Incomplete \\g escape found.",0x1c);
            FUN_1e5dce6f6c0(param_1,5,param_1[0x10] - param_1[0xe],&local_e8);
            FUN_1e5dcc10ce0(&local_e8);
            return false;
          }
          bVar8 = true;
          bVar23 = *pbVar19;
          if (cVar1 == '\x0f') {
            cVar22 = '\x10';
          }
          else if (cVar1 == '\x14') {
            cVar22 = '\x15';
          }
          else {
            cVar22 = '\x19';
          }
        }
        if (bVar23 == 0x2d) {
          pbVar19 = pbVar19 + 1;
          param_1[0x10] = (longlong)pbVar19;
          if (pbVar19 == pbVar2) {
            local_e8 = (char *)0x0;
            uStack_e0 = 0;
            local_e8 = (char *)FUN_1e5dcc108e0(0x20);
            local_d8 = 0x1b;
            uStack_d0 = 0x1f;
            builtin_strncpy(local_e8,"Incomplete \\g escape found.",0x1c);
            FUN_1e5dce6f6c0(param_1,5,param_1[0x10] - param_1[0xe],&local_e8);
            FUN_1e5dcc10ce0(&local_e8);
            return false;
          }
        }
        local_res10 = pbVar19;
        uVar17 = FUN_1e5dce78c70(&local_res10,pbVar2,10);
        pbVar20 = local_res10;
        if (((longlong)uVar17 < 0) && (pbVar21 = pbVar19, cVar22 != '\0')) {
          while ((pbVar21 != pbVar2 && (*(char *)((ulonglong)*pbVar21 + 4 + *plVar4) != cVar22))) {
            param_1[0x10] = (longlong)(pbVar21 + 1);
            pbVar21 = pbVar21 + 1;
          }
          iVar12 = FUN_1e5dce73f00(pbVar19,pbVar21);
          uVar17 = (ulonglong)iVar12;
          pbVar20 = pbVar21;
          pbVar19 = pbVar21;
        }
        if (bVar23 == 0x2d) {
          uVar17 = (*(uint *)(param_1 + 0x11) - uVar17) + 1;
        }
        if ((longlong)uVar17 < 0x40000000) {
          if ((longlong)uVar17 < 1) {
LAB_1e5dce70edd:
            FUN_1e5dce6e650(param_1,6,(longlong)pbVar19 - param_1[0xe]);
            return false;
          }
        }
        else {
          iVar12 = FUN_1e5dce450e0(*param_1,uVar17 & 0xffffffff);
          if (iVar12 < 1) goto LAB_1e5dce70edd;
        }
        param_1[0x10] = (longlong)pbVar20;
        lVar18 = FUN_1e5dce6f290(param_1,0xd,0x18);
        *(int *)(lVar18 + 0x10) = (int)uVar17;
        *(byte *)(lVar18 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
        if (((longlong)(ulonglong)*(uint *)(param_1 + 0x16) < (longlong)uVar17) &&
           ((longlong)uVar17 < 0x40000000)) {
          *(int *)(param_1 + 0x16) = (int)uVar17;
        }
        param_1[0x10] = (longlong)pbVar20;
        if (!bVar8) {
          return true;
        }
        if ((pbVar20 != (byte *)param_1[0xf]) &&
           (*(char *)((ulonglong)*pbVar20 + 4 + *(longlong *)param_1[1]) == cVar22)) {
          param_1[0x10] = (longlong)(pbVar20 + 1);
          return true;
        }
        local_e8 = (char *)0x0;
        uStack_e0 = 0;
        local_e8 = (char *)FUN_1e5dcc108e0(0x20);
        local_d8 = 0x1b;
        uStack_d0 = 0x1f;
        builtin_strncpy(local_e8,"Incomplete \\g escape found.",0x1c);
        FUN_1e5dce6f6c0(param_1,5,param_1[0x10] - param_1[0xe],&local_e8);
      }
      goto LAB_1e5dce70ebd;
    }
    goto switchD_1e5dce70613_caseD_16;
  case 0x3a:
    if ((*(uint *)(*param_1 + 0x28) & 0x203) == 0) {
      lVar18 = FUN_1e5dce6f290(param_1,0,0x18);
      *(undefined4 *)(lVar18 + 0x10) = 0xfffffffb;
      *(byte *)(lVar18 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
      lVar18 = *param_1;
      *(ulonglong *)(lVar18 + 0x168) =
           ((*(longlong *)(lVar18 + 0x168) - *(longlong *)(lVar18 + 0x160)) + 7U &
           0xfffffffffffffff8) + *(longlong *)(lVar18 + 0x160);
      param_1[0x10] = param_1[0x10] + 1;
      return true;
    }
    goto switchD_1e5dce70613_caseD_16;
  case 0x3b:
    if ((*(uint *)(*param_1 + 0x28) & 0x203) == 0) {
      lVar3 = param_1[0xe];
      param_1[0x10] = (longlong)&DAT_1e5dd271ed8;
      param_1[0xe] = (longlong)&DAT_1e5dd271ed8;
      lVar10 = -1;
      do {
        lVar16 = lVar10;
        lVar10 = lVar16 + 1;
      } while ((&DAT_1e5dd271ed9)[lVar16] != '\0');
      param_1[0xf] = (longlong)(&DAT_1e5dd271ed9 + lVar16);
      uVar11 = FUN_1e5dce6e710(param_1);
      param_1[0x10] = lVar18 + 2;
      param_1[0xf] = (longlong)pbVar2;
      param_1[0xe] = lVar3;
      return (bool)uVar11;
    }
switchD_1e5dce70613_caseD_16:
    uVar13 = FUN_1e5dce73b60(plVar4,pbVar19,lVar18 + 2);
    if (uVar13 != 0) {
      FUN_1e5dce78940(local_b8);
      if (bVar9) {
        local_90 = 1;
      }
      local_8c = local_8c | uVar13;
      local_84 = 0;
      if (local_8f == '\0') {
        lVar18 = FUN_1e5dce79540(param_1,local_b8);
      }
      else {
        lVar18 = FUN_1e5dce79e60(param_1,local_b8,0);
      }
      if (lVar18 != 0) {
        param_1[0x10] = param_1[0x10] + 1;
      }
      else {
        FUN_1e5dce6e650(param_1,4,param_1[0x10] - param_1[0xe]);
      }
      FUN_1e5dce788e0(local_80);
      FUN_1e5dce22f30(local_a8);
      FUN_1e5dce788e0(local_b8);
      return lVar18 != 0;
    }
switchD_1e5dce70613_caseD_1a:
    uVar11 = FUN_1e5dce77a50(param_1);
    FUN_1e5dce72800(param_1,uVar11);
    return true;
  }
  param_1[0x10] = lVar18 + 2;
  FUN_1e5dce6f290(param_1,uVar15,0x10);
  return true;
}

