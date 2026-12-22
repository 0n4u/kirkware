/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020630
 * RVA: 0x420630
 * Ghidra symbol: FUN_1e5dd020630
 * Signature: undefined FUN_1e5dd020630(void)
 */

undefined8 FUN_1e5dd020630(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  lVar1 = param_2 + 0x698;
  if (param_3 != '\0') {
    *(undefined1 *)(param_2 + 0x7ac) = 0;
  }
  if (*(char *)(param_2 + 0x7ac) != '\0') {
    iVar4 = FUN_1e5dd03e590(param_1,lVar1,&DAT_1e5dd24786c,&DAT_1e5dd1b8b8c);
    if (iVar4 == 0) {
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (*(byte *)(lVar3 + 0x7a6) != 0x22) {
        if ((param_1 == 0) || (lVar3 == 0)) {
          puVar6 = &DAT_1e5dd26f54c;
        }
        else {
          puVar6 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar3 + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar6,&DAT_1e5dd1b8b8c);
      }
      *(undefined1 *)(lVar3 + 0x7a6) = 0x22;
      cVar2 = *(char *)(param_2 + 0x7a6);
      while ((cVar2 != '\0' && (iVar4 = FUN_1e5dd03e790(param_1,lVar1,1), iVar4 == 0))) {
        cVar2 = *(char *)(param_2 + 0x7a6);
      }
    }
    else {
      uVar5 = FUN_1e5dd0128d0(iVar4);
      FUN_1e5dcfe90a0(param_1,"Failure sending QUIT command: %s",uVar5);
      *(undefined1 *)(param_2 + 0x7ac) = 0;
      FUN_1e5dd004d60(param_2,1);
      lVar3 = *(longlong *)(param_1 + 0x18);
      if (*(byte *)(lVar3 + 0x7a6) != 0) {
        if ((param_1 == 0) || (lVar3 == 0)) {
          puVar6 = &DAT_1e5dd26f54c;
        }
        else {
          puVar6 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar3 + 0x7a6)];
        }
        FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar6,&DAT_1e5dd1b8ed0);
      }
      *(undefined1 *)(lVar3 + 0x7a6) = 0;
    }
  }
  if (*(longlong *)(param_2 + 0x748) != 0) {
    if (*(longlong *)(param_1 + 0x1118) == *(longlong *)(param_2 + 0x748)) {
      *(undefined8 *)(param_1 + 0x1118) = 0;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x748));
    *(undefined8 *)(param_2 + 0x748) = 0;
  }
  FUN_1e5dd021230(lVar1);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x738));
  *(undefined8 *)(param_2 + 0x738) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x740));
  *(undefined8 *)(param_2 + 0x740) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x768));
  *(undefined8 *)(param_2 + 0x768) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x780));
  *(undefined8 *)(param_2 + 0x780) = 0;
  FUN_1e5dd03e190(lVar1);
  return 0;
}

