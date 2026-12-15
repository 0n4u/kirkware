/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff4e60
 * RVA: 0x3F4E60
 * Ghidra symbol: FUN_1e5dcff4e60
 * Signature: undefined FUN_1e5dcff4e60(void)
 */

char * FUN_1e5dcff4e60(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 *puVar16;
  char *pcVar17;
  int iVar18;
  bool bVar19;
  undefined8 *local_res18 [2];
  undefined8 **in_stack_ffffffffffffff88;
  undefined8 **ppuVar20;
  undefined4 uVar21;
  ulonglong in_stack_ffffffffffffff90;
  int local_58 [2];
  char *local_50;
  char *local_48 [2];
  longlong lVar15;
  
  pcVar12 = (char *)0x0;
  bVar19 = param_3 == (undefined8 *)0x0;
  iVar18 = -1;
  pcVar17 = pcVar12;
  local_res18[0] = param_3;
  while (((!bVar19 && (pcVar17 == (char *)0x0)) && (iVar18 == -1))) {
    pcVar10 = (char *)*local_res18[0];
    local_48[0] = (char *)0x0;
    pcVar7 = pcVar12;
    local_58[0] = iVar18;
    if (*pcVar10 == ':') {
      pcVar10 = pcVar10 + 1;
LAB_1e5dcff4f69:
      if (*pcVar10 == ':') {
LAB_1e5dcff4fb1:
        pcVar7 = (char *)FUN_1e5dcff4c60(param_1,pcVar10 + 1,local_48,local_58);
        pcVar17 = local_48[0];
        iVar18 = local_58[0];
      }
      else {
        pcVar6 = (char *)FUN_1e5dd0bdd7c();
        pcVar17 = pcVar12;
        if (pcVar6 != (char *)0x0) {
          local_50 = (char *)0x0;
          iVar4 = FUN_1e5dd0c6a98(pcVar10,&local_50,10);
          if ((local_50 == pcVar6) && (pcVar10 = pcVar6, iVar4 == *(int *)(param_2 + 0x7cc)))
          goto LAB_1e5dcff4fb1;
        }
      }
    }
    else {
      puVar16 = &DAT_1e5dd243c45;
      puVar11 = &DAT_1e5dd243c45;
      if (*(char *)(param_2 + 0x3c2) != '\0') {
        puVar16 = &DAT_1e5dd263ff0;
        puVar11 = &DAT_1e5dd262254;
      }
      lVar5 = FUN_1e5dcfe99d0("%s%s%s",puVar11,*(undefined8 *)(param_2 + 0x68),puVar16);
      if (lVar5 == 0) {
        return (char *)0x1b;
      }
      lVar14 = -1;
      do {
        lVar15 = lVar14;
        lVar14 = lVar15 + 1;
      } while (*(char *)(lVar5 + lVar14) != '\0');
      iVar4 = FUN_1e5dcfe8420(pcVar10,lVar5,lVar14);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
      if ((iVar4 == 0) || (pcVar10[lVar14] != ':')) {
        bVar19 = false;
      }
      else {
        bVar19 = true;
      }
      pcVar10 = pcVar10 + lVar15 + 2;
      pcVar17 = pcVar12;
      if (bVar19) goto LAB_1e5dcff4f69;
    }
    if ((int)pcVar7 != 0) {
      return pcVar7;
    }
    if ((pcVar17 == (char *)0x0) || (*pcVar17 == '\0')) {
      *(undefined1 *)(param_2 + 0x3c0) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar17);
      pcVar17 = pcVar12;
    }
    else {
      *(char **)(param_2 + 0x88) = pcVar17;
      *(char **)(param_2 + 0x98) = pcVar17;
      *(undefined1 *)(param_2 + 0x3c0) = 1;
      FUN_1e5dcfe9190(param_1,"Connecting to hostname: %s",pcVar17);
    }
    if (iVar18 < 0) {
      iVar18 = -1;
      *(undefined1 *)(param_2 + 0x3c1) = 0;
      local_res18[0] = (undefined8 *)local_res18[0][1];
      bVar19 = local_res18[0] == (undefined8 *)0x0;
    }
    else {
      *(int *)(param_2 + 2000) = iVar18;
      *(undefined1 *)(param_2 + 0x3c1) = 1;
      FUN_1e5dcfe9190(param_1,"Connecting to port: %d",iVar18);
      local_res18[0] = (undefined8 *)local_res18[0][1];
      bVar19 = local_res18[0] == (undefined8 *)0x0;
    }
  }
  lVar5 = *(longlong *)(param_1 + 0xa88);
  if (lVar5 == 0) {
    return (char *)0x0;
  }
  if (pcVar17 != (char *)0x0) {
    return (char *)0x0;
  }
  if (iVar18 != -1) {
    return (char *)0x0;
  }
  if (*(int *)(*(longlong *)(param_2 + 0x3e0) + 0x94) != 2) {
    return (char *)0x0;
  }
  local_res18[0] = (undefined8 *)0x0;
  uVar2 = *(undefined4 *)(lVar5 + 0x28);
  switch(*(undefined1 *)(param_1 + 0x1350)) {
  case 1:
  case 5:
  case 0x1f:
    goto switchD_1e5dcff511e_caseD_1;
  case 2:
    pcVar17 = (char *)0x8;
    break;
  case 3:
    pcVar17 = (char *)0x10;
    break;
  default:
    uVar13 = *(undefined8 *)(param_2 + 0x58);
    pcVar17 = pcVar12;
    do {
      cVar3 = '\0';
      uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
      if ((char *)0x3 < pcVar12) goto LAB_1e5dcff5166;
      pcVar17 = (char *)(ulonglong)*(uint *)(pcVar12 + 0x1e5dd2f7258);
      in_stack_ffffffffffffff88 = local_res18;
      in_stack_ffffffffffffff90 =
           CONCAT44((int)(in_stack_ffffffffffffff90 >> 0x20),uVar2) & 0xffffffff00000008;
      cVar3 = FUN_1e5dcff7af0(*(undefined8 *)(param_1 + 0xa88),pcVar17,uVar13,
                              *(undefined4 *)(param_2 + 0x7cc),in_stack_ffffffffffffff88,
                              in_stack_ffffffffffffff90);
      uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
      pcVar12 = pcVar12 + 4;
    } while (cVar3 == '\0');
    goto LAB_1e5dcff516e;
  case 0x1e:
    pcVar17 = (char *)0x20;
  }
  uVar13 = *(undefined8 *)(param_2 + 0x58);
  ppuVar20 = local_res18;
  cVar3 = FUN_1e5dcff7af0(lVar5,pcVar17,uVar13,*(undefined4 *)(param_2 + 0x7cc),ppuVar20,
                          CONCAT44((int)(in_stack_ffffffffffffff90 >> 0x20),uVar2) &
                          0xffffffff00000008);
  uVar21 = (undefined4)((ulonglong)ppuVar20 >> 0x20);
LAB_1e5dcff5166:
  if (cVar3 != '\0') {
LAB_1e5dcff516e:
    lVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(local_res18[0][2]);
    if (lVar5 == 0) {
      return (char *)0x1b;
    }
    *(longlong *)(param_2 + 0x88) = lVar5;
    *(longlong *)(param_2 + 0x98) = lVar5;
    *(undefined1 *)(param_2 + 0x3c0) = 1;
    *(uint *)(param_2 + 2000) = (uint)*(ushort *)(local_res18[0] + 3);
    *(undefined1 *)(param_2 + 0x3c1) = 1;
    *(undefined1 *)(param_2 + 0x3bf) = 1;
    uVar1 = *(undefined2 *)(local_res18[0] + 3);
    uVar8 = FUN_1e5dcff79c0(*(undefined4 *)((longlong)local_res18[0] + 0x1c));
    uVar9 = FUN_1e5dcff79c0(pcVar17);
    FUN_1e5dcfe9190(param_1,"Alt-svc connecting from [%s]%s:%d to [%s]%s:%d",uVar9,uVar13,
                    CONCAT44(uVar21,*(undefined4 *)(param_2 + 0x7cc)),uVar8,lVar5,uVar1);
    iVar18 = *(int *)((longlong)local_res18[0] + 0x1c);
    if ((int)pcVar17 != iVar18) {
      if (iVar18 == 8) {
        *(undefined1 *)(param_1 + 0x1350) = 2;
      }
      else if (iVar18 == 0x10) {
        *(undefined1 *)(param_1 + 0x1350) = 3;
      }
      else if (iVar18 == 0x20) {
        *(undefined1 *)(param_2 + 0x7de) = 5;
        *(undefined1 *)(param_1 + 0x1350) = 0x1e;
      }
    }
  }
switchD_1e5dcff511e_caseD_1:
  return (char *)0x0;
}

