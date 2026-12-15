/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd021a60
 * RVA: 0x421A60
 * Ghidra symbol: FUN_1e5dd021a60
 * Signature: undefined FUN_1e5dd021a60(void)
 */

int FUN_1e5dd021a60(longlong param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 local_res8 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
  FUN_1e5dd0070e0(param_1,0);
  FUN_1e5dd0070a0(param_1,0);
  FUN_1e5dd0070f0(param_1,0xffffffffffffffff);
  FUN_1e5dd0070b0(param_1,0xffffffffffffffff);
  *(undefined1 *)(lVar1 + 0x7ac) = 1;
  puVar5 = &DAT_1e5dd26f54c;
  if (*(longlong *)(param_1 + 0x18) == 0) {
    puVar6 = &DAT_1e5dd26f54c;
  }
  else {
    puVar6 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
  }
  FUN_1e5dcfe9350(param_1,"[%s] DO phase starts",puVar6);
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    *(undefined4 *)(*(longlong *)(param_1 + 0x1c8) + 0x10) = 1;
  }
  *param_2 = '\0';
  iVar4 = FUN_1e5dd022da0(param_1,1,0xc);
  if (iVar4 == 0) {
    lVar2 = *(longlong *)(param_1 + 0x18);
    iVar4 = FUN_1e5dd03e790(param_1,lVar2 + 0x698,0,0);
    *param_2 = *(char *)(lVar2 + 0x7a6) == '\0';
    cVar3 = FUN_1e5dd002d10(*(undefined8 *)(param_1 + 0x18),1);
    lVar2 = *(longlong *)(param_1 + 0x18);
    if (cVar3 == '\0') {
      if (lVar2 == 0) {
        puVar6 = &DAT_1e5dd26f54c;
      }
      else {
        puVar6 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar2 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] perform, awaiting DATA connect",puVar6);
    }
    else if (lVar2 == 0) {
      FUN_1e5dcfe9190(param_1,"[FTP] [%s] perform, DATA connection established",&DAT_1e5dd26f54c);
    }
    else {
      FUN_1e5dcfe9190(param_1,"[FTP] [%s] perform, DATA connection established",
                      (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar2 + 0x7a6)]);
    }
    if (*param_2 != '\0') {
      if (*(longlong *)(param_1 + 0x18) == 0) {
        puVar6 = &DAT_1e5dd26f54c;
      }
      else {
        puVar6 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] DO phase is complete1",puVar6);
    }
    if (iVar4 == 0) {
      if (*param_2 == '\0') {
        return 0;
      }
      lVar1 = *(longlong *)(param_1 + 0x18);
      lVar2 = *(longlong *)(param_1 + 0x1c8);
      if ((cVar3 != '\0') && (iVar4 = FUN_1e5dd020820(param_1,local_res8), iVar4 != 0)) {
        if (*(longlong *)(param_1 + 0x18) != 0) {
          puVar5 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(*(longlong *)(param_1 + 0x18) + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] closing DATA connection",puVar5);
        FUN_1e5dd002590(param_1,1);
        FUN_1e5dd002180(param_1,*(undefined8 *)(param_1 + 0x18),1);
        return iVar4;
      }
      if (*(int *)(lVar2 + 0x10) != 0) {
        FUN_1e5dd0337a0(param_1);
        *(undefined1 *)(lVar1 + 0x7ac) = 1;
        return 0;
      }
      if (cVar3 == '\0') {
        *(undefined1 *)(lVar1 + 0x3c4) = 1;
      }
      *(undefined1 *)(lVar1 + 0x7ac) = 1;
      return 0;
    }
  }
  FUN_1e5dd021230(lVar1 + 0x698);
  return iVar4;
}

