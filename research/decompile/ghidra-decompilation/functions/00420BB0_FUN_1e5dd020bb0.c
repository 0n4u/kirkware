/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020bb0
 * RVA: 0x420BB0
 * Ghidra symbol: FUN_1e5dd020bb0
 * Signature: undefined FUN_1e5dd020bb0(void)
 */

int FUN_1e5dd020bb0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined *puVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar3 = FUN_1e5dd03e790(param_1,lVar2 + 0x698,0,0);
  cVar1 = *(char *)(lVar2 + 0x7a6);
  *(bool *)param_2 = cVar1 == '\0';
  if (iVar3 == 0) {
    if (cVar1 == '\0') {
      lVar2 = *(longlong *)(param_1 + 0x18);
      if (*(int *)(*(longlong *)(param_1 + 0x1c8) + 0x10) == 0) {
        *(undefined1 *)(lVar2 + 0x3c4) = 1;
      }
      else {
        FUN_1e5dd0337a0(param_1);
      }
      *(undefined1 *)(lVar2 + 0x7ac) = 1;
      if (*(longlong *)(param_1 + 0x18) == 0) {
        puVar4 = &DAT_1e5dd26f54c;
      }
      else {
        puVar4 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] DO phase is complete2",puVar4);
      iVar3 = 0;
    }
  }
  else {
    if (*(longlong *)(param_1 + 0x18) == 0) {
      puVar4 = &DAT_1e5dd26f54c;
    }
    else {
      puVar4 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
    }
    FUN_1e5dcfe9350(param_1,"[%s] DO phase failed",puVar4);
  }
  return iVar3;
}

