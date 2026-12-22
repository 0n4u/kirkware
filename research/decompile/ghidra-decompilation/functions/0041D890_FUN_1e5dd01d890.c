/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d890
 * RVA: 0x41D890
 * Ghidra symbol: FUN_1e5dd01d890
 * Signature: undefined FUN_1e5dd01d890(void)
 */

int FUN_1e5dd01d890(longlong param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  ulonglong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  piVar5 = (int *)FUN_1e5dcc0eab0(lVar1 + 0x6f8);
  if (param_2 != 0x2a) {
    if (param_2 != 0x2b) {
      *(byte *)(lVar1 + 0x780) = *(byte *)(lVar1 + 0x780) | 1;
    }
    if ((*(char *)(param_1 + 0xa34) != '\0') && (cVar2 = FUN_1e5dd002db0(lVar1,0), cVar2 == '\0')) {
      if ((param_2 == 0x2b) && (*(char *)(lVar1 + 0x783) != '\0')) {
        iVar4 = FUN_1e5dd03e590(param_1,lVar1 + 0x698,&DAT_1e5dd24786c,&DAT_1e5dd1b8bac);
        if (iVar4 == 0) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 3;
        }
        return iVar4;
      }
      if (1 < *(byte *)(param_1 + 0xa34)) {
        FUN_1e5dcfe90a0(param_1,"STLS not supported.");
        return 0x40;
      }
    }
    iVar4 = FUN_1e5dd01d620(param_1,lVar1);
    return iVar4;
  }
  uVar7 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + 0x720);
  if (3 < uVar7) {
    if (*piVar5 == 0x534c5453) {
      *(undefined1 *)(lVar1 + 0x783) = 1;
      return 0;
    }
    if (*piVar5 == 0x52455355) {
      *(byte *)(lVar1 + 0x780) = *(byte *)(lVar1 + 0x780) | 1;
      return 0;
    }
  }
  if (uVar7 < 5) {
    return 0;
  }
  if (*piVar5 != 0x4c534153) {
    return 0;
  }
  if ((char)piVar5[1] != ' ') {
    return 0;
  }
  *(byte *)(lVar1 + 0x780) = *(byte *)(lVar1 + 0x780) | 4;
  pbVar8 = (byte *)((longlong)piVar5 + 5);
  uVar7 = uVar7 - 5;
  do {
    if (uVar7 == 0) {
      return 0;
    }
    while ((*pbVar8 < 0x21 && ((0x100002600U >> ((longlong)(char)*pbVar8 & 0x3fU) & 1) != 0))) {
      pbVar8 = pbVar8 + 1;
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) {
        return 0;
      }
    }
    uVar6 = 0;
    if (uVar7 != 0) {
      do {
        if ((pbVar8[uVar6] < 0x21) &&
           ((0x100002600U >> ((longlong)(char)pbVar8[uVar6] & 0x3fU) & 1) != 0)) break;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
    uVar3 = FUN_1e5dd03f170(pbVar8,uVar6,&local_res8);
    if ((uVar3 != 0) && (local_res8 == uVar6)) {
      *(ushort *)(lVar1 + 0x768) = *(ushort *)(lVar1 + 0x768) | uVar3;
    }
    pbVar8 = pbVar8 + uVar6;
    uVar7 = uVar7 - uVar6;
  } while( true );
}

