/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01bc50
 * RVA: 0x41BC50
 * Ghidra symbol: FUN_1e5dd01bc50
 * Signature: undefined FUN_1e5dd01bc50(void)
 */

int FUN_1e5dd01bc50(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 local_28 [32];
  
  lVar6 = *(longlong *)(param_1 + 0x1c8);
  if (*(longlong *)(lVar6 + 0x40) != 0) {
    puVar7 = &DAT_1e5dd243c45;
    if (*(undefined1 **)(lVar6 + 0x48) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(lVar6 + 0x48);
    }
    iVar3 = FUN_1e5dd01bfc0(param_1,&DAT_1e5dd1b8530,*(longlong *)(lVar6 + 0x40),puVar7);
    goto LAB_1e5dd01bd80;
  }
  pcVar5 = *(char **)(lVar6 + 8);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
LAB_1e5dd01bd40:
    lVar6 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar5);
  }
  else {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (pcVar5[lVar6] != '\0');
    lVar4 = FUN_1e5dd0c72a0(pcVar5,"() {%*]\\\"");
    if (lVar6 == lVar4) goto LAB_1e5dd01bd40;
    FUN_1e5dcfe85a0(local_28,2000);
    cVar2 = *pcVar5;
    while (cVar2 != '\0') {
      if (((cVar2 == '\\') || (cVar2 == '\"')) &&
         (iVar3 = thunk_FUN_1e5dcfe86d0(local_28,&DAT_1e5dd26bfd8,1), iVar3 != 0)) {
        return 0x1b;
      }
      iVar3 = thunk_FUN_1e5dcfe86d0(local_28,pcVar5,1);
      if (iVar3 != 0) {
        return 0x1b;
      }
      pcVar1 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar1;
    }
    lVar6 = FUN_1e5dcc0eab0(local_28);
  }
  if (lVar6 == 0) {
    return 0x1b;
  }
  iVar3 = FUN_1e5dd01bfc0(param_1,"LIST \"%s\" *",lVar6);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
LAB_1e5dd01bd80:
  if (iVar3 == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 7;
  }
  return iVar3;
}

