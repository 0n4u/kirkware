/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01f690
 * RVA: 0x41F690
 * Ghidra symbol: FUN_1e5dd01f690
 * Signature: undefined FUN_1e5dd01f690(void)
 */

ulonglong FUN_1e5dd01f690(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  ulonglong local_res10;
  
  lVar5 = FUN_1e5dcc0eab0(param_2 + 0x6f8);
  uVar6 = *(ulonglong *)(param_2 + 0x720);
  if ((99 < param_3 - 200U) && (param_3 != 1)) {
    if ((1 < *(byte *)(param_1 + 0xa34)) && (cVar2 = FUN_1e5dd002db0(param_2,0), cVar2 == '\0')) {
      FUN_1e5dcfe90a0(param_1,"Remote access denied: %d",param_3);
      return 9;
    }
    *(undefined2 *)(param_2 + 0x754) = 0;
    uVar4 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"HELO %s",*(undefined8 *)(param_2 + 0x768));
    if (uVar4 != 0) {
      return (ulonglong)uVar4;
    }
    lVar5 = *(longlong *)(param_1 + 0x18);
    iVar1 = *(int *)(lVar5 + 0x760);
    if (iVar1 != 3) {
      FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar1],
                      &DAT_1e5dd1b8eec);
    }
    *(undefined4 *)(lVar5 + 0x760) = 3;
    return 0;
  }
  if (uVar6 < 4) {
    FUN_1e5dcfe90a0(param_1,"Unexpectedly short EHLO response");
    return 8;
  }
  uVar7 = uVar6 - 4;
  if (uVar7 < 8) {
    if (3 < uVar7) goto LAB_1e5dd01f7bc;
LAB_1e5dd01f7f2:
    if (uVar7 < 5) goto LAB_1e5dd01f86d;
  }
  else {
    if (*(longlong *)(lVar5 + 4) == 0x534c545452415453) {
      *(undefined1 *)(param_2 + 0x771) = 1;
      goto LAB_1e5dd01f86d;
    }
LAB_1e5dd01f7bc:
    if (*(int *)(lVar5 + 4) == 0x455a4953) {
      *(undefined1 *)(param_2 + 0x772) = 1;
      goto LAB_1e5dd01f86d;
    }
    if (uVar7 < 8) goto LAB_1e5dd01f7f2;
    if (*(longlong *)(lVar5 + 4) == 0x3846545550544d53) {
      *(undefined1 *)(param_2 + 0x773) = 1;
      goto LAB_1e5dd01f86d;
    }
  }
  if ((*(int *)(lVar5 + 4) == 0x48545541) && (*(char *)(lVar5 + 8) == ' ')) {
    pbVar8 = (byte *)(lVar5 + 9);
    *(undefined1 *)(param_2 + 0x774) = 1;
    for (uVar6 = uVar6 - 9; uVar6 != 0; uVar6 = uVar6 - uVar7) {
      while ((*pbVar8 < 0x21 && ((0x100002600U >> ((longlong)(char)*pbVar8 & 0x3fU) & 1) != 0))) {
        pbVar8 = pbVar8 + 1;
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) goto LAB_1e5dd01f86d;
      }
      uVar7 = 0;
      if (uVar6 != 0) {
        do {
          if ((pbVar8[uVar7] < 0x21) &&
             ((0x100002600U >> ((longlong)(char)pbVar8[uVar7] & 0x3fU) & 1) != 0)) break;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar6);
      }
      uVar3 = FUN_1e5dd03f170(pbVar8,uVar7,&local_res10);
      if ((uVar3 != 0) && (local_res10 == uVar7)) {
        *(ushort *)(param_2 + 0x750) = *(ushort *)(param_2 + 0x750) | uVar3;
      }
      pbVar8 = pbVar8 + uVar7;
    }
  }
LAB_1e5dd01f86d:
  if (param_3 == 1) {
    return 0;
  }
  if ((*(char *)(param_1 + 0xa34) != '\0') && (cVar2 = FUN_1e5dd002db0(param_2,0), cVar2 == '\0')) {
    if (*(char *)(param_2 + 0x771) != '\0') {
      uVar4 = FUN_1e5dd03e590(param_1,param_2 + 0x698,&DAT_1e5dd24786c,"STARTTLS");
      if (uVar4 != 0) {
        return (ulonglong)uVar4;
      }
      lVar5 = *(longlong *)(param_1 + 0x18);
      iVar1 = *(int *)(lVar5 + 0x760);
      if (iVar1 != 4) {
        FUN_1e5dcfe9410(param_1,"state change from %s to %s",(&PTR_DAT_1e5dd1b8cc0)[iVar1],
                        "STARTTLS");
      }
      *(undefined4 *)(lVar5 + 0x760) = 4;
      return 0;
    }
    if (*(char *)(param_1 + 0xa34) != '\x01') {
      FUN_1e5dcfe90a0(param_1,"STARTTLS not supported.");
      return 0x40;
    }
  }
  uVar6 = FUN_1e5dd01eab0(param_1);
  return uVar6;
}

