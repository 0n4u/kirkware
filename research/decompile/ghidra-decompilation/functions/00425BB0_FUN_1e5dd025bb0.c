/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd025bb0
 * RVA: 0x425BB0
 * Ghidra symbol: FUN_1e5dd025bb0
 * Signature: undefined FUN_1e5dd025bb0(void)
 */

undefined8 FUN_1e5dd025bb0(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  ulonglong local_res8;
  char *local_res18;
  
  plVar1 = *(longlong **)(param_1 + 0x1c8);
  if (*plVar1 == 0) {
    uVar4 = FUN_1e5dcfe5f00(*(undefined8 *)(param_1 + 0x11b0),0,&local_res18,&local_res8,4);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    pcVar6 = local_res18;
    if (((*local_res18 == '/') && (local_res18[1] != (char)uVar4)) &&
       ((local_res18[2] == ':' || (local_res18[2] == '|')))) {
      local_res18[2] = ':';
      local_res8 = local_res8 - 1;
      pcVar6 = local_res18 + 1;
    }
    pcVar5 = pcVar6;
    if (local_res8 != 0) {
      do {
        if (*pcVar5 == '/') {
          *pcVar5 = '\\';
        }
        else if (*pcVar5 == '\0') {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res18);
          return 3;
        }
        pcVar5 = pcVar5 + 1;
      } while ((ulonglong)((longlong)pcVar5 - (longlong)pcVar6) < local_res8);
    }
    iVar3 = FUN_1e5dcfe7f30(pcVar6,0x8000);
    *plVar1 = (longlong)pcVar6;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1[1]);
    plVar1[1] = 0;
    plVar1[1] = (longlong)local_res18;
    *(int *)(plVar1 + 2) = iVar3;
    if ((*(char *)(param_1 + 0x1369) == '\0') && (iVar3 == -1)) {
      FUN_1e5dcfe90a0(param_1,"Couldn\'t open file %s",*(undefined8 *)(param_1 + 0x11b0));
      puVar2 = *(undefined8 **)(param_1 + 0x1c8);
      if (puVar2 != (undefined8 *)0x0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2[1]);
        puVar2[1] = 0;
        *puVar2 = 0;
        if (*(int *)(puVar2 + 2) != -1) {
          FUN_1e5dd0db6c0();
        }
        *(undefined4 *)(puVar2 + 2) = 0xffffffff;
      }
      return 0x25;
    }
  }
  *param_2 = 1;
  return 0;
}

