/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033e80
 * RVA: 0x433E80
 * Ghidra symbol: FUN_1e5dd033e80
 * Signature: undefined FUN_1e5dd033e80(void)
 */

int FUN_1e5dd033e80(longlong param_1,longlong param_2,char param_3,longlong param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  
  puVar7 = &DAT_1e5dd26c590;
  if (param_3 == '\0') {
    puVar6 = *(undefined1 **)(param_2 + 0x1e0);
    puVar8 = *(undefined1 **)(param_2 + 0x1e8);
    uVar9 = *(undefined8 *)(param_2 + 0x68);
    if (*(undefined **)(param_1 + 0x760) != (undefined *)0x0) {
      puVar7 = *(undefined **)(param_1 + 0x760);
    }
    iVar4 = *(int *)(param_2 + 0x590);
    lVar5 = 0x598;
  }
  else {
    puVar6 = *(undefined1 **)(param_2 + 0x108);
    puVar8 = *(undefined1 **)(param_2 + 0x110);
    uVar9 = *(undefined8 *)(param_2 + 0xf0);
    if (*(undefined **)(param_1 + 0x7c8) != (undefined *)0x0) {
      puVar7 = *(undefined **)(param_1 + 0x7c8);
    }
    iVar4 = *(int *)(param_2 + 0x594);
    lVar5 = 0x618;
  }
  puVar2 = (undefined8 *)(lVar5 + param_2);
  cVar3 = *(char *)(param_4 + 9);
  puVar10 = &DAT_1e5dd243c45;
  if (puVar6 != (undefined1 *)0x0) {
    puVar10 = puVar6;
  }
  puVar6 = &DAT_1e5dd243c45;
  if (puVar8 != (undefined1 *)0x0) {
    puVar6 = puVar8;
  }
  param_4 = param_4 + 9;
  while ((cVar3 != '\0' && ((cVar3 == ' ' || (cVar3 == '\t'))))) {
    pcVar1 = (char *)(param_4 + 1);
    param_4 = param_4 + 1;
    cVar3 = *pcVar1;
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(char *)(param_4 + lVar5) != '\0');
  *(bool *)((longlong)puVar2 + 0x7a) = lVar5 != 0;
  if (lVar5 == 0) {
    if (iVar4 == 4) {
      FUN_1e5dcfe9190(param_1,"Negotiate auth restarted");
      *(undefined8 *)(param_2 + 0x590) = 0;
      FUN_1e5dd040670(param_2 + 0x598);
      FUN_1e5dd040670(param_2 + 0x618);
    }
    else if (iVar4 != 0) {
      *(undefined8 *)(param_2 + 0x590) = 0;
      FUN_1e5dd040670(param_2 + 0x598);
      FUN_1e5dd040670(param_2 + 0x618);
      return 0x43;
    }
  }
  *puVar2 = *(undefined8 *)(param_2 + 0x490);
  iVar4 = FUN_1e5dd040750(param_1,puVar10,puVar6,puVar7,uVar9,param_4,puVar2);
  if (iVar4 != 0) {
    *(undefined8 *)(param_2 + 0x590) = 0;
    FUN_1e5dd040670(param_2 + 0x598);
    FUN_1e5dd040670(param_2 + 0x618);
  }
  return iVar4;
}

