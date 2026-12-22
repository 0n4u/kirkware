/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01bb70
 * RVA: 0x41BB70
 * Ghidra symbol: FUN_1e5dd01bb70
 * Signature: undefined FUN_1e5dd01bb70(void)
 */

int FUN_1e5dd01bb70(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x1c8);
  lVar5 = *(longlong *)(lVar1 + 0x18);
  if (lVar5 == 0) {
    lVar5 = *(longlong *)(lVar1 + 0x20);
    if (lVar5 == 0) {
      FUN_1e5dcfe90a0(param_1,"Cannot FETCH without a UID.");
      return 3;
    }
    puVar3 = *(undefined1 **)(lVar1 + 0x28);
    if (*(longlong *)(lVar1 + 0x30) != 0) {
      puVar6 = &DAT_1e5dd243c45;
      if (puVar3 != (undefined1 *)0x0) {
        puVar6 = puVar3;
      }
      iVar2 = FUN_1e5dd01bfc0(param_1,"FETCH %s BODY[%s]<%s>",lVar5,puVar6,
                              *(longlong *)(lVar1 + 0x30));
      goto LAB_1e5dd01bc13;
    }
    pcVar4 = "FETCH %s BODY[%s]";
  }
  else {
    puVar3 = *(undefined1 **)(lVar1 + 0x28);
    if (*(longlong *)(lVar1 + 0x30) != 0) {
      puVar6 = &DAT_1e5dd243c45;
      if (puVar3 != (undefined1 *)0x0) {
        puVar6 = puVar3;
      }
      iVar2 = FUN_1e5dd01bfc0(param_1,"UID FETCH %s BODY[%s]<%s>",lVar5,puVar6,
                              *(longlong *)(lVar1 + 0x30));
      goto LAB_1e5dd01bc13;
    }
    pcVar4 = "UID FETCH %s BODY[%s]";
  }
  puVar6 = &DAT_1e5dd243c45;
  if (puVar3 != (undefined1 *)0x0) {
    puVar6 = puVar3;
  }
  iVar2 = FUN_1e5dd01bfc0(param_1,pcVar4,lVar5,puVar6);
LAB_1e5dd01bc13:
  if (iVar2 == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 9;
  }
  return iVar2;
}

