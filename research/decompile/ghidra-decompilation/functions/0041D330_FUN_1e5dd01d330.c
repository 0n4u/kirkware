/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d330
 * RVA: 0x41D330
 * Ghidra symbol: FUN_1e5dd01d330
 * Signature: undefined FUN_1e5dd01d330(void)
 */

ulonglong FUN_1e5dd01d330(longlong param_1,undefined1 *param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ushort *puVar10;
  char *pcVar11;
  
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    **(undefined4 **)(param_1 + 0x1c8) = 1;
  }
  *param_3 = 0;
  lVar1 = *(longlong *)(param_1 + 0x18);
  puVar2 = *(undefined4 **)(param_1 + 0x1c8);
  pcVar3 = *(char **)(puVar2 + 2);
  cVar5 = *pcVar3;
  if ((cVar5 == '\0') || (*(char *)(param_1 + 0xa48) != '\0')) {
    pcVar11 = "LIST";
    if (cVar5 != '\0') {
      *puVar2 = 1;
      cVar5 = *pcVar3;
    }
  }
  else {
    pcVar11 = "RETR";
  }
  pcVar4 = *(char **)(puVar2 + 4);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    pcVar11 = pcVar4;
  }
  lVar1 = lVar1 + 0x698;
  if (cVar5 == '\0') {
    uVar9 = FUN_1e5dd03e590(param_1,lVar1,&DAT_1e5dd24786c,pcVar11);
  }
  else {
    uVar9 = FUN_1e5dd03e590(param_1,lVar1,"%s %s",pcVar11,pcVar3);
  }
  if ((int)uVar9 == 0) {
    puVar10 = &DAT_1e5dd1b8908;
    uVar9 = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 9;
    do {
      iVar7 = FUN_1e5dcfe8420(*(undefined8 *)(puVar10 + -4),pcVar11,*puVar10);
      if (iVar7 != 0) {
        if (pcVar11[*puVar10] == '\0') {
          cVar5 = (&DAT_1e5dd1b890a)[uVar9 * 0x10];
          goto LAB_1e5dd01d443;
        }
        if (pcVar11[*puVar10] == ' ') {
          cVar5 = (&DAT_1e5dd1b890b)[uVar9 * 0x10];
          goto LAB_1e5dd01d443;
        }
      }
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 8;
    } while (uVar9 < 0x12);
    cVar5 = '\x01';
LAB_1e5dd01d443:
    *(bool *)(param_1 + 0x1ea) = cVar5 == '\0';
    uVar8 = FUN_1e5dd01cf60(param_1,param_3);
    uVar9 = (ulonglong)uVar8;
    uVar6 = FUN_1e5dd002d10(*(undefined8 *)(param_1 + 0x18),0);
    *param_2 = uVar6;
  }
  return uVar9;
}

