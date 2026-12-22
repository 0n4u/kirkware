/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01f3f0
 * RVA: 0x41F3F0
 * Ghidra symbol: FUN_1e5dd01f3f0
 * Signature: undefined FUN_1e5dd01f3f0(void)
 */

int FUN_1e5dd01f3f0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 *local_18;
  undefined8 uStack_10;
  longlong lVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  local_28 = 0;
  uStack_20 = 0;
  local_18 = (undefined1 *)0x0;
  uStack_10 = 0;
  pcVar3 = (char *)**(undefined8 **)(*(longlong *)(param_1 + 0x1c8) + 0x10);
  pcVar8 = pcVar3 + 1;
  if (*pcVar3 != '<') {
    pcVar8 = pcVar3;
  }
  lVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar8);
  if (lVar5 == 0) {
    return 0x1b;
  }
  lVar6 = -1;
  do {
    lVar7 = lVar6;
    lVar6 = lVar7 + 1;
  } while (*(char *)(lVar5 + lVar6) != '\0');
  if ((lVar6 != 0) && (*(char *)(lVar7 + lVar5) == '>')) {
    *(undefined1 *)(lVar7 + lVar5) = 0;
  }
  local_18 = (undefined1 *)FUN_1e5dd0d7400(lVar5,&DAT_1e5dd1b8f84);
  if (local_18 != (undefined1 *)0x0) {
    *local_18 = 0;
    local_18 = local_18 + 1;
    FUN_1e5dd034890(&local_28);
  }
  lVar2 = lVar2 + 0x698;
  if (local_18 == (undefined1 *)0x0) {
    iVar4 = FUN_1e5dd03e590(param_1,lVar2,"RCPT TO:<%s>",lVar5);
  }
  else {
    iVar4 = FUN_1e5dd03e590(param_1,lVar2,"RCPT TO:<%s@%s>",lVar5,local_18);
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
  if (iVar4 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    iVar1 = *(int *)(lVar2 + 0x760);
    if (iVar1 != 9) {
      FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar1],
                      &DAT_1e5dd1b8f18);
    }
    *(undefined4 *)(lVar2 + 0x760) = 9;
  }
  return iVar4;
}

