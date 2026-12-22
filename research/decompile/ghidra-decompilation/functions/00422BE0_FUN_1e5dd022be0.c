/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd022be0
 * RVA: 0x422BE0
 * Ghidra symbol: FUN_1e5dd022be0
 * Signature: undefined FUN_1e5dd022be0(void)
 */

ulonglong FUN_1e5dd022be0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  char *pcVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (*(int *)(*(longlong *)(param_1 + 0x1c8) + 0x10) != 0) {
    if (*(byte *)(lVar1 + 0x7a6) != 0xd) {
      if (lVar1 == 0) {
        puVar4 = &DAT_1e5dd26f54c;
      }
      else {
        puVar4 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar4,"RETR_PREQUOTE");
    }
    *(undefined1 *)(lVar1 + 0x7a6) = 0xd;
    uVar3 = FUN_1e5dd022da0(param_1,1,0xd);
    return uVar3;
  }
  if (*(char *)(param_1 + 0xa49) != '\0') {
    uVar3 = FUN_1e5dd023a40(param_1,0);
    return uVar3;
  }
  if (*(char *)(param_1 + 0xa4c) != '\0') {
    puVar4 = *(undefined **)(lVar1 + 0x750);
    if (puVar4 == (undefined *)0x0) {
      puVar4 = *(undefined **)(param_1 + 0x7e0);
      if ((puVar4 == (undefined *)0x0) &&
         (puVar4 = &DAT_1e5dd1b844c, *(char *)(param_1 + 0x1365) != '\0')) {
        puVar4 = &DAT_1e5dd1b99a8;
      }
      pcVar5 = "PRET %s";
    }
    else {
      pcVar5 = "PRET STOR %s";
      if (*(char *)(param_1 + 0x1369) == '\0') {
        pcVar5 = "PRET RETR %s";
      }
    }
    uVar2 = FUN_1e5dd03e590(param_1,lVar1 + 0x698,pcVar5,puVar4);
    if (uVar2 == 0) {
      FUN_1e5dd0211d0(param_1,0x1d);
    }
    return (ulonglong)uVar2;
  }
  uVar3 = FUN_1e5dd023960(param_1,lVar1);
  return uVar3;
}

