/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd022250
 * RVA: 0x422250
 * Ghidra symbol: FUN_1e5dd022250
 * Signature: undefined FUN_1e5dd022250(void)
 */

ulonglong FUN_1e5dd022250(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined *puVar3;
  
  if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3ca) != '\0') {
    uVar2 = FUN_1e5dd03e590(param_1,*(longlong *)(param_1 + 0x18) + 0x698,"PBSZ %d",0);
    if ((int)uVar2 == 0) {
      lVar1 = *(longlong *)(param_1 + 0x18);
      if (*(byte *)(lVar1 + 0x7a6) != 6) {
        if (lVar1 == 0) {
          puVar3 = &DAT_1e5dd26f54c;
        }
        else {
          puVar3 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar3,&DAT_1e5dd1b94e0);
      }
      *(undefined1 *)(lVar1 + 0x7a6) = 6;
      uVar2 = uVar2 & 0xffffffff;
    }
    return uVar2;
  }
  uVar2 = FUN_1e5dd022d10();
  return uVar2;
}

