/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe0060
 * RVA: 0x3E0060
 * Ghidra symbol: FUN_1e5dcfe0060
 * Signature: undefined FUN_1e5dcfe0060(void)
 */

char * FUN_1e5dcfe0060(undefined8 param_1,longlong param_2,char *param_3,char *param_4,int param_5)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  undefined1 *puVar16;
  char *pcVar17;
  bool bVar18;
  longlong local_res18;
  char *local_res20;
  
  pcVar10 = (char *)0x0;
  local_res18 = 0;
  FUN_1e5dcfe2000(*(undefined8 *)(param_2 + 0x48));
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (*(int *)(param_2 + 0x78) == 1) {
    *(undefined4 *)(param_2 + 0x78) = 1;
    *(undefined8 *)(param_2 + 0x80) = 0;
    *(undefined8 *)(param_2 + 0x88) = 0;
  }
  pcVar11 = *(char **)(param_2 + 0x58);
  pcVar5 = pcVar11;
  if (pcVar11 == (char *)0x0) {
    plVar13 = *(longlong **)(param_2 + 0x50);
    pcVar11 = pcVar10;
    do {
      if (plVar13 == (longlong *)0x0) break;
      iVar3 = FUN_1e5dcfe8420(*plVar13,"Content-Type",0xc);
      pcVar11 = pcVar10;
      if ((iVar3 != 0) && (lVar2 = *plVar13, *(char *)(lVar2 + 0xc) == ':')) {
        pcVar11 = (char *)(lVar2 + 0xd);
        cVar1 = *(char *)(lVar2 + 0xd);
        while (cVar1 == ' ') {
          pcVar11 = pcVar11 + 1;
          cVar1 = *pcVar11;
        }
      }
      plVar13 = (longlong *)plVar13[1];
    } while (pcVar11 == (char *)0x0);
    pcVar5 = pcVar11;
    if ((pcVar11 == (char *)0x0) && (pcVar5 = param_3, param_3 == (char *)0x0)) {
      if (*(int *)(param_2 + 0x10) == 2) {
        pcVar5 = (char *)FUN_1e5dcfdff40(*(undefined8 *)(param_2 + 0x60));
        if (((pcVar5 == (char *)0x0) &&
            (pcVar5 = (char *)FUN_1e5dcfdff40(*(undefined8 *)(param_2 + 0x18)),
            pcVar5 == (char *)0x0)) && (*(longlong *)(param_2 + 0x60) != 0)) {
          pcVar5 = "application/octet-stream";
        }
      }
      else if (*(int *)(param_2 + 0x10) == 4) {
        pcVar5 = "multipart/mixed";
      }
      else {
        pcVar5 = (char *)FUN_1e5dcfdff40(*(undefined8 *)(param_2 + 0x60));
      }
    }
  }
  if (*(int *)(param_2 + 0x10) == 4) {
    local_res18 = *(longlong *)(param_2 + 0x38);
    pcVar11 = (char *)(local_res18 + 0x18);
    if (local_res18 == 0) {
      pcVar11 = pcVar10;
    }
  }
  else {
    if (((pcVar5 != (char *)0x0) && (pcVar11 == (char *)0x0)) &&
       (iVar3 = FUN_1e5dcfe8420(pcVar5,"text/plain",10), iVar3 != 0)) {
      switch(pcVar5[10]) {
      case '\0':
      case '\t':
      case '\n':
      case '\r':
      case ' ':
      case ';':
        if ((param_5 == 0) || (*(longlong *)(param_2 + 0x60) == 0)) {
          pcVar5 = pcVar10;
        }
      }
    }
    pcVar11 = pcVar10;
  }
  plVar13 = *(longlong **)(param_2 + 0x50);
  do {
    pcVar12 = (char *)0x0;
    pcVar17 = "";
    if (plVar13 == (longlong *)0x0) {
      local_res20 = param_4;
      if (param_4 == (char *)0x0) {
        if ((*(longlong *)(param_2 + 0x60) == 0) && (*(longlong *)(param_2 + 0x68) == 0)) {
          if (pcVar5 == (char *)0x0) goto LAB_1e5dcfe0419;
          iVar3 = FUN_1e5dcfe8420(pcVar5,"multipart/",10);
          if (iVar3 != 0) goto LAB_1e5dcfe03df;
        }
        local_res20 = "attachment";
      }
      iVar3 = FUN_1e5dcfe83b0(local_res20,"attachment");
      pcVar10 = (char *)0x0;
      if ((((iVar3 == 0) || (*(longlong *)(param_2 + 0x68) != 0)) ||
          (*(longlong *)(param_2 + 0x60) != 0)) && (local_res20 != (char *)0x0)) {
        puVar6 = (undefined1 *)0x0;
        puVar7 = (undefined1 *)0x0;
        if ((*(longlong *)(param_2 + 0x68) != 0) &&
           (puVar6 = (undefined1 *)FUN_1e5dcfe0fe0(param_1,*(longlong *)(param_2 + 0x68),param_5),
           puVar6 == (undefined1 *)0x0)) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
          return (char *)0x1b;
        }
        if ((*(longlong *)(param_2 + 0x60) != 0) &&
           (puVar7 = (undefined1 *)FUN_1e5dcfe0fe0(param_1,*(longlong *)(param_2 + 0x60),param_5),
           puVar7 == (undefined1 *)0x0)) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar6);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
          return (char *)0x1b;
        }
        bVar18 = puVar7 != (undefined1 *)0x0;
        puVar16 = &DAT_1e5dd243c45;
        if (bVar18) {
          puVar16 = &DAT_1e5dd26bfdc;
        }
        puVar14 = &DAT_1e5dd243c45;
        if (bVar18) {
          puVar14 = puVar7;
        }
        pcVar10 = "";
        if (bVar18) {
          pcVar10 = "; filename=\"";
        }
        bVar18 = puVar6 != (undefined1 *)0x0;
        puVar9 = &DAT_1e5dd243c45;
        if (bVar18) {
          puVar9 = &DAT_1e5dd26bfdc;
        }
        puVar8 = &DAT_1e5dd243c45;
        if (bVar18) {
          puVar8 = puVar6;
        }
        pcVar12 = "";
        if (bVar18) {
          pcVar12 = "; name=\"";
        }
        uVar4 = FUN_1e5dcfdfe10(param_2 + 0x48,"Content-Disposition: %s%s%s%s%s%s%s",local_res20,
                                pcVar12,puVar8,puVar9,pcVar10,puVar14,puVar16);
        pcVar10 = (char *)(ulonglong)uVar4;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar6);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar7);
        if (uVar4 != 0) {
          return pcVar10;
        }
      }
      break;
    }
    iVar3 = FUN_1e5dcfe8420(*plVar13,"Content-Disposition",0x13);
    if ((iVar3 != 0) && (lVar2 = *plVar13, *(char *)(lVar2 + 0x13) == ':')) {
      pcVar12 = (char *)(lVar2 + 0x14);
      cVar1 = *(char *)(lVar2 + 0x14);
      while (cVar1 == ' ') {
        pcVar12 = pcVar12 + 1;
        cVar1 = *pcVar12;
      }
    }
    plVar13 = (longlong *)plVar13[1];
  } while (pcVar12 == (char *)0x0);
  if (pcVar5 != (char *)0x0) {
LAB_1e5dcfe03df:
    pcVar10 = "";
    if (pcVar11 != (char *)0x0) {
      pcVar17 = "; boundary=";
      pcVar10 = pcVar11;
    }
    pcVar11 = (char *)FUN_1e5dcfdfe10(param_2 + 0x48,"Content-Type: %s%s%s",pcVar5,pcVar17,pcVar10);
    pcVar10 = (char *)((ulonglong)pcVar11 & 0xffffffff);
    if ((int)pcVar11 != 0) {
      return pcVar11;
    }
  }
LAB_1e5dcfe0419:
  plVar13 = *(longlong **)(param_2 + 0x50);
  pcVar11 = (char *)0x0;
  do {
    if (plVar13 == (longlong *)0x0) {
      if (*(undefined8 **)(param_2 + 0x90) == (undefined8 *)0x0) {
        if (((pcVar5 == (char *)0x0) || (param_5 != 0)) || (*(int *)(param_2 + 0x10) == 4)) break;
        puVar15 = &DAT_1e5dd1add70;
      }
      else {
        puVar15 = (undefined *)**(undefined8 **)(param_2 + 0x90);
        if (puVar15 == (undefined *)0x0) break;
      }
      pcVar12 = (char *)FUN_1e5dcfdfe10(param_2 + 0x48,"Content-Transfer-Encoding: %s",puVar15);
      pcVar10 = (char *)((ulonglong)pcVar12 & 0xffffffff);
      if ((int)pcVar12 != 0) {
        return pcVar12;
      }
      break;
    }
    iVar3 = FUN_1e5dcfe8420(*plVar13,"Content-Transfer-Encoding",0x19);
    pcVar12 = pcVar11;
    if ((iVar3 != 0) && (lVar2 = *plVar13, *(char *)(lVar2 + 0x19) == ':')) {
      pcVar12 = (char *)(lVar2 + 0x1a);
      cVar1 = *(char *)(lVar2 + 0x1a);
      while (cVar1 == ' ') {
        pcVar12 = pcVar12 + 1;
        cVar1 = *pcVar12;
      }
    }
    plVar13 = (longlong *)plVar13[1];
  } while (pcVar12 == (char *)0x0);
  if (*(int *)(param_2 + 0x78) == 1) {
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(param_2 + 0x48);
    *(undefined4 *)(param_2 + 0x78) = 1;
    *(undefined8 *)(param_2 + 0x88) = 0;
  }
  if (*(int *)(param_2 + 0x10) != 4) {
    return pcVar10;
  }
  if (local_res18 == 0) {
    return pcVar10;
  }
  if ((pcVar5 != (char *)0x0) &&
     (iVar3 = FUN_1e5dcfe8420(pcVar5,"multipart/form-data",0x13), iVar3 != 0)) {
    switch(pcVar5[0x13]) {
    case '\0':
    case '\t':
    case '\n':
    case '\r':
    case ' ':
    case ';':
      bVar18 = true;
      goto LAB_1e5dcfe0531;
    }
  }
  bVar18 = false;
LAB_1e5dcfe0531:
  lVar2 = *(longlong *)(local_res18 + 8);
  pcVar5 = "form-data";
  if (!bVar18) {
    pcVar5 = pcVar11;
  }
  while( true ) {
    if (lVar2 == 0) {
      return pcVar10;
    }
    pcVar11 = (char *)FUN_1e5dcfe0060(param_1,lVar2,0,pcVar5,param_5);
    pcVar10 = (char *)((ulonglong)pcVar11 & 0xffffffff);
    if ((int)pcVar11 != 0) break;
    lVar2 = *(longlong *)(lVar2 + 8);
  }
  return pcVar11;
}

