/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd021500
 * RVA: 0x421500
 * Ghidra symbol: FUN_1e5dd021500
 * Signature: undefined FUN_1e5dd021500(void)
 */

int FUN_1e5dd021500(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  undefined *puVar3;
  
  if (((*(char *)(param_2 + 0x3c3) != '\0') && (*(char *)(param_2 + 0x3bb) == '\0')) &&
     (*(char *)(param_2 + 0x3b9) == '\0')) {
    FUN_1e5dcfe90a0(param_1,"Failed EPSV attempt, exiting");
    return 8;
  }
  FUN_1e5dcfe9190(param_1,"Failed EPSV attempt. Disabling EPSV");
  *(undefined1 *)(param_2 + 0x3c7) = 0;
  FUN_1e5dd002590(param_1,1);
  FUN_1e5dd002180(param_1,param_2,1);
  *(undefined1 *)(param_1 + 0x135b) = 0;
  iVar2 = FUN_1e5dd03e590(param_1,param_2 + 0x698,&DAT_1e5dd24786c,&DAT_1e5dd1b95cc);
  if (iVar2 == 0) {
    *(int *)(param_2 + 0x798) = *(int *)(param_2 + 0x798) + 1;
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar1 + 0x7a6) != 0x1e) {
      if (lVar1 == 0) {
        puVar3 = &DAT_1e5dd26f54c;
      }
      else {
        puVar3 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar3,&DAT_1e5dd1b95cc);
    }
    *(undefined1 *)(lVar1 + 0x7a6) = 0x1e;
  }
  return iVar2;
}

