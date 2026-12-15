/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01eb80
 * RVA: 0x41EB80
 * Ghidra symbol: FUN_1e5dd01eb80
 * Signature: undefined FUN_1e5dd01eb80(void)
 */

int FUN_1e5dd01eb80(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  undefined *puVar13;
  undefined8 local_28;
  longlong lStack_20;
  undefined1 *local_18;
  undefined8 uStack_10;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  puVar3 = *(undefined8 **)(*(longlong *)(param_1 + 0x1c8) + 0x10);
  pcVar11 = *(char **)(*(longlong *)(param_1 + 0x1c8) + 8);
  if (puVar3 == (undefined8 *)0x0) {
    if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) {
      pcVar11 = "HELP";
    }
    iVar7 = FUN_1e5dd03e590(param_1,lVar2 + 0x698,&DAT_1e5dd24786c,pcVar11);
  }
  else if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) {
    local_28 = 0;
    lStack_20 = 0;
    local_18 = (undefined1 *)0x0;
    uStack_10 = 0;
    pcVar11 = (char *)*puVar3;
    pcVar12 = pcVar11 + 1;
    if (*pcVar11 != '<') {
      pcVar12 = pcVar11;
    }
    lVar8 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar12);
    if (lVar8 == 0) {
      return 0x1b;
    }
    lVar10 = -1;
    do {
      lVar9 = lVar10;
      lVar10 = lVar9 + 1;
    } while (*(char *)(lVar8 + lVar10) != '\0');
    if ((lVar10 != 0) && (*(char *)(lVar9 + lVar8) == '>')) {
      *(undefined1 *)(lVar9 + lVar8) = 0;
    }
    local_18 = (undefined1 *)FUN_1e5dd0d7400(lVar8,&DAT_1e5dd1b8f84);
    if (local_18 != (undefined1 *)0x0) {
      *local_18 = 0;
      local_18 = local_18 + 1;
      FUN_1e5dd034890(&local_28);
    }
    if ((*(char *)(lVar2 + 0x773) == '\0') ||
       (((lStack_20 == 0 && (cVar6 = FUN_1e5dd0348a0(lVar8), cVar6 != '\0')) &&
        (cVar6 = FUN_1e5dd0348a0(local_18), cVar6 != '\0')))) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    puVar13 = &DAT_1e5dd243c45;
    pcVar11 = "";
    if (bVar5) {
      pcVar11 = " SMTPUTF8";
    }
    puVar4 = &DAT_1e5dd243c45;
    if (local_18 != (undefined1 *)0x0) {
      puVar13 = &DAT_1e5dd1b8f84;
      puVar4 = local_18;
    }
    iVar7 = FUN_1e5dd03e590(param_1,lVar2 + 0x698,"VRFY %s%s%s%s",lVar8,puVar13,puVar4,pcVar11);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar8);
  }
  else {
    lVar8 = 0;
    bVar5 = false;
    if (*(char *)(lVar2 + 0x773) != '\0') {
      do {
        lVar10 = lVar8 + 1;
        if (pcVar11[lVar8] != (&DAT_1e5dd1b8f98)[lVar8]) goto LAB_1e5dd01ebea;
        lVar8 = lVar10;
      } while (lVar10 != 5);
      bVar5 = true;
    }
LAB_1e5dd01ebea:
    pcVar12 = "";
    if (bVar5) {
      pcVar12 = " SMTPUTF8";
    }
    iVar7 = FUN_1e5dd03e590(param_1,lVar2 + 0x698,"%s %s%s",pcVar11,*puVar3,pcVar12);
  }
  if (iVar7 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    iVar1 = *(int *)(lVar2 + 0x760);
    if (iVar1 != 7) {
      FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar1],"COMMAND");
    }
    *(undefined4 *)(lVar2 + 0x760) = 7;
  }
  return iVar7;
}

