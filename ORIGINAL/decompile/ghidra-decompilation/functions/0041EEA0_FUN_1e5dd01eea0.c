/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01eea0
 * RVA: 0x41EEA0
 * Ghidra symbol: FUN_1e5dd01eea0
 * Signature: undefined FUN_1e5dd01eea0(void)
 */

int FUN_1e5dd01eea0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  longlong lVar14;
  undefined1 *puVar15;
  char *pcVar16;
  undefined1 *local_res8;
  longlong local_res10;
  ulonglong in_stack_ffffffffffffff58;
  undefined8 local_78;
  longlong lStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar9 = (undefined1 *)0x0;
  local_res8 = (undefined1 *)0x0;
  pcVar12 = *(char **)(param_1 + 0x8b0);
  bVar3 = false;
  if (pcVar12 == (char *)0x0) {
    lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd1b8fb8);
  }
  else {
    local_78 = 0;
    lStack_70 = 0;
    local_68 = (undefined1 *)0x0;
    uStack_60 = 0;
    if (*pcVar12 == '<') {
      pcVar12 = pcVar12 + 1;
    }
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar12);
    lVar7 = -1;
    if (lVar6 == 0) {
      lVar7 = 0;
      goto LAB_1e5dd01efe2;
    }
    do {
      lVar8 = lVar7;
      lVar7 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar7) != '\0');
    if ((lVar7 != 0) && (*(char *)(lVar8 + lVar6) == '>')) {
      *(undefined1 *)(lVar8 + lVar6) = 0;
    }
    local_68 = (undefined1 *)FUN_1e5dd0d7400(lVar6,&DAT_1e5dd1b8f84);
    if (local_68 != (undefined1 *)0x0) {
      *local_68 = 0;
      local_68 = local_68 + 1;
      FUN_1e5dd034890(&local_78);
    }
    if ((*(char *)(lVar1 + 0x773) != '\0') &&
       (((lStack_70 != 0 || (cVar4 = FUN_1e5dd0348a0(lVar6), cVar4 == '\0')) ||
        (cVar4 = FUN_1e5dd0348a0(local_68), cVar4 == '\0')))) {
      bVar3 = true;
    }
    if (local_68 == (undefined1 *)0x0) {
      lVar7 = FUN_1e5dcfe99d0(&DAT_1e5dd1b8fb0,lVar6);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
    }
    else {
      lVar7 = FUN_1e5dcfe99d0("<%s@%s>",lVar6,local_68);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
    }
  }
  if (lVar7 == 0) {
LAB_1e5dd01efe2:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar7);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
    return 0x1b;
  }
  pcVar12 = *(char **)(param_1 + 0x8b8);
  if ((pcVar12 != (char *)0x0) && (*(short *)(lVar1 + 0x754) != 0)) {
    if (*pcVar12 == '\0') {
      puVar9 = (undefined1 *)(*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd1b8fb8);
    }
    else {
      local_58 = 0;
      lStack_50 = 0;
      local_48 = (undefined1 *)0x0;
      uStack_40 = 0;
      if (*pcVar12 == '<') {
        pcVar12 = pcVar12 + 1;
      }
      lVar8 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar12);
      lVar6 = -1;
      if (lVar8 == 0) goto LAB_1e5dd01efe2;
      do {
        lVar14 = lVar6;
        lVar6 = lVar14 + 1;
      } while (*(char *)(lVar8 + lVar6) != '\0');
      if ((lVar6 != 0) && (*(char *)(lVar14 + lVar8) == '>')) {
        *(undefined1 *)(lVar14 + lVar8) = 0;
      }
      local_48 = (undefined1 *)FUN_1e5dd0d7400(lVar8,&DAT_1e5dd1b8f84);
      if (local_48 != (undefined1 *)0x0) {
        *local_48 = 0;
        local_48 = local_48 + 1;
        FUN_1e5dd034890(&local_58);
      }
      if (((!bVar3) && (*(char *)(lVar1 + 0x773) != '\0')) &&
         ((lStack_50 != 0 ||
          ((cVar4 = FUN_1e5dd0348a0(lVar8), cVar4 == '\0' ||
           (cVar4 = FUN_1e5dd0348a0(local_48), cVar4 == '\0')))))) {
        bVar3 = true;
      }
      if (local_48 == (undefined1 *)0x0) {
        puVar9 = (undefined1 *)FUN_1e5dcfe99d0(&DAT_1e5dd1b8fb0,lVar8);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      }
      else {
        puVar9 = (undefined1 *)FUN_1e5dcfe99d0("<%s@%s>",lVar8,local_48);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
      }
    }
    if (puVar9 == (undefined1 *)0x0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar7);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
      return 0x1b;
    }
  }
  if (*(int *)(param_1 + 0x358) == 0) {
    iVar5 = FUN_1e5dcfe76c0(param_1,*(undefined8 *)(param_1 + 0x1160));
    if (iVar5 != 0) goto LAB_1e5dd01f36f;
  }
  else {
    *(uint *)(param_1 + 0x35c) = *(uint *)(param_1 + 0x35c) & 0xfffffffd;
    FUN_1e5dcfe0c80(param_1 + 0x348,*(undefined8 *)(param_1 + 0x338),0);
    iVar5 = FUN_1e5dcfe0060(param_1,param_1 + 0x348,0,0,
                            in_stack_ffffffffffffff58 & 0xffffffff00000000);
    if ((iVar5 != 0) ||
       (((lVar6 = FUN_1e5dd032ca0(param_1,"Mime-Version",0xc), lVar6 == 0 &&
         (iVar5 = FUN_1e5dcfdfe10(param_1 + 0x390,"Mime-Version: 1.0"), iVar5 != 0)) ||
        (iVar5 = FUN_1e5dcfdfd70(param_1,param_1 + 0x348), iVar5 != 0)))) goto LAB_1e5dd01f36f;
    uVar10 = FUN_1e5dcfe7800(param_1);
    *(undefined8 *)(param_1 + 0x1160) = uVar10;
  }
  if (((*(char *)(lVar1 + 0x772) != '\0') && (0 < *(longlong *)(param_1 + 0x1160))) &&
     (local_res8 = (undefined1 *)FUN_1e5dcfe99d0(&DAT_1e5dd1b7edc), local_res8 == (undefined1 *)0x0)
     ) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar7);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar9);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
    return 0x1b;
  }
  if ((*(char *)(lVar1 + 0x773) != '\0') && (!bVar3)) {
    puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x1c8) + 0x10);
    while ((puVar2 != (undefined8 *)0x0 && (!bVar3))) {
      cVar4 = FUN_1e5dd0348a0(*puVar2);
      puVar2 = (undefined8 *)puVar2[1];
      if (cVar4 == '\0') {
        bVar3 = true;
      }
    }
  }
  local_res10 = 0;
  iVar5 = FUN_1e5dcfe72e0(&local_res10,param_1,&PTR_s_cr_smtp_eob_1e5dd1b8d30,3);
  if (((iVar5 != 0) || (iVar5 = FUN_1e5dcfe7240(param_1,local_res10), iVar5 != 0)) &&
     (local_res10 != 0)) {
    FUN_1e5dcfe73f0(param_1);
  }
  if (iVar5 == 0) {
    pcVar12 = "";
    pcVar16 = "";
    if (bVar3) {
      pcVar16 = " SMTPUTF8";
    }
    pcVar13 = "";
    puVar15 = &DAT_1e5dd243c45;
    if (local_res8 != (undefined1 *)0x0) {
      pcVar13 = " SIZE=";
      puVar15 = local_res8;
    }
    puVar11 = &DAT_1e5dd243c45;
    if (puVar9 != (undefined1 *)0x0) {
      pcVar12 = " AUTH=";
      puVar11 = puVar9;
    }
    iVar5 = FUN_1e5dd03e590(param_1,lVar1 + 0x698,"MAIL FROM:%s%s%s%s%s%s",lVar7,pcVar12,puVar11,
                            pcVar13,puVar15,pcVar16);
  }
LAB_1e5dd01f36f:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar7);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar9);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
  if (iVar5 != 0) {
    return iVar5;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  iVar5 = *(int *)(lVar1 + 0x760);
  if (iVar5 != 8) {
    FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar5],
                    &DAT_1e5dd1b8f10);
  }
  *(undefined4 *)(lVar1 + 0x760) = 8;
  return 0;
}

