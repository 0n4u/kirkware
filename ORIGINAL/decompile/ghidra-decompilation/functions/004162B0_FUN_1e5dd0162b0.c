/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0162b0
 * RVA: 0x4162B0
 * Ghidra symbol: FUN_1e5dd0162b0
 * Signature: undefined FUN_1e5dd0162b0(void)
 */

ulonglong FUN_1e5dd0162b0(longlong param_1,undefined1 *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  ulonglong uVar12;
  undefined8 local_res8;
  
  *param_2 = 1;
  pcVar9 = (char *)0x0;
  uVar5 = FUN_1e5dcfe5f00(*(undefined8 *)(param_1 + 0x11b0),0,&local_res8,0,3);
  uVar12 = uVar5 & 0xffffffff;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  iVar3 = FUN_1e5dcfe8420(local_res8,"/MATCH:",7);
  if (((iVar3 == 0) && (iVar3 = FUN_1e5dcfe8420(local_res8,&DAT_1e5dd1b73b8,3), iVar3 == 0)) &&
     (iVar3 = FUN_1e5dcfe8420(local_res8,"/FIND:",6), iVar3 == 0)) {
    iVar3 = FUN_1e5dcfe8420(local_res8,"/DEFINE:",8);
    if (((iVar3 == 0) && (iVar3 = FUN_1e5dcfe8420(local_res8,&DAT_1e5dd1b7444,3), iVar3 == 0)) &&
       (iVar3 = FUN_1e5dcfe8420(local_res8,"/LOOKUP:",8), iVar3 == 0)) {
      puVar6 = (undefined1 *)FUN_1e5dd0bdd7c(local_res8,0x2f);
      pcVar10 = pcVar9;
      if (puVar6 == (undefined1 *)0x0) goto LAB_1e5dd0165c6;
      cVar1 = puVar6[1];
      puVar2 = puVar6;
      while (cVar1 != '\0') {
        if (cVar1 == ':') {
          puVar2[1] = 0x20;
        }
        cVar1 = puVar2[2];
        puVar2 = puVar2 + 1;
      }
      uVar4 = FUN_1e5dd0165f0(param_1,"CLIENT libcurl 8.12.0-DEV\r\n%s\r\nQUIT\r\n",puVar6 + 1);
      uVar12 = (ulonglong)uVar4;
      if (uVar4 != 0) {
        FUN_1e5dcfe90a0(param_1,"Failed sending DICT request");
        goto LAB_1e5dd0165c6;
      }
    }
    else {
      lVar7 = FUN_1e5dd0bdd7c(local_res8,0x3a);
      if (lVar7 == 0) {
LAB_1e5dd016459:
        FUN_1e5dcfe9190(param_1,"lookup word is missing");
        pcVar10 = "default";
      }
      else {
        pcVar10 = (char *)(lVar7 + 1);
        pcVar8 = (char *)FUN_1e5dd0bdd7c(pcVar10,0x3a);
        pcVar9 = pcVar8;
        if (pcVar8 != (char *)0x0) {
          pcVar9 = pcVar8 + 1;
          *pcVar8 = '\0';
          puVar6 = (undefined1 *)FUN_1e5dd0bdd7c(pcVar9,0x3a);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
        }
        if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) goto LAB_1e5dd016459;
      }
      if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
        pcVar9 = "!";
      }
      pcVar10 = (char *)FUN_1e5dd0166f0(pcVar10);
      if (pcVar10 == (char *)0x0) goto LAB_1e5dd01657e;
      uVar4 = FUN_1e5dd0165f0(param_1,"CLIENT libcurl 8.12.0-DEV\r\nDEFINE %s %s\r\nQUIT\r\n",pcVar9
                              ,pcVar10);
      uVar12 = (ulonglong)uVar4;
      if (uVar4 != 0) {
        FUN_1e5dcfe90a0(param_1,"Failed sending DICT request");
        goto LAB_1e5dd0165c6;
      }
    }
  }
  else {
    lVar7 = FUN_1e5dd0bdd7c(local_res8,0x3a);
    pcVar8 = pcVar9;
    if (lVar7 == 0) {
LAB_1e5dd016536:
      FUN_1e5dcfe9190(param_1,"lookup word is missing");
      pcVar11 = "default";
    }
    else {
      pcVar11 = (char *)(lVar7 + 1);
      pcVar10 = (char *)FUN_1e5dd0bdd7c(pcVar11,0x3a);
      pcVar8 = pcVar10;
      if (pcVar10 != (char *)0x0) {
        pcVar8 = pcVar10 + 1;
        *pcVar10 = '\0';
        pcVar10 = (char *)FUN_1e5dd0bdd7c(pcVar8,0x3a);
        pcVar9 = pcVar10;
        if (pcVar10 != (char *)0x0) {
          pcVar9 = pcVar10 + 1;
          *pcVar10 = '\0';
          puVar6 = (undefined1 *)FUN_1e5dd0bdd7c(pcVar9,0x3a);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
        }
      }
      if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) goto LAB_1e5dd016536;
    }
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
      pcVar8 = "!";
    }
    if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
      pcVar9 = ".";
    }
    pcVar10 = (char *)FUN_1e5dd0166f0(pcVar11);
    if (pcVar10 == (char *)0x0) {
LAB_1e5dd01657e:
      uVar12 = 0x1b;
      goto LAB_1e5dd0165c6;
    }
    uVar4 = FUN_1e5dd0165f0(param_1,"CLIENT libcurl 8.12.0-DEV\r\nMATCH %s %s %s\r\nQUIT\r\n",pcVar8
                            ,pcVar9,pcVar10);
    uVar12 = (ulonglong)uVar4;
    if (uVar4 != 0) {
      FUN_1e5dcfe90a0(param_1,"Failed sending DICT request");
      goto LAB_1e5dd0165c6;
    }
  }
  FUN_1e5dd033720(param_1,1,0xffffffffffffffff);
LAB_1e5dd0165c6:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar10);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
  return uVar12;
}

