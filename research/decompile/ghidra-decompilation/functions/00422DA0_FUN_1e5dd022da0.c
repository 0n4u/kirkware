/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd022da0
 * RVA: 0x422DA0
 * Ghidra symbol: FUN_1e5dd022da0
 * Signature: undefined FUN_1e5dd022da0(void)
 */

ulonglong FUN_1e5dd022da0(longlong param_1,char param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  int iVar9;
  char *pcVar10;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  lVar3 = *(longlong *)(param_1 + 0x1c8);
  iVar5 = 0;
  lVar1 = lVar2 + 0x698;
  if (param_3 == '\f') {
LAB_1e5dd022dfa:
    puVar8 = *(undefined8 **)(param_1 + 0x6e0);
  }
  else if ((param_3 == '\r') || (param_3 == '\x0e')) {
    puVar8 = *(undefined8 **)(param_1 + 0x6f0);
  }
  else {
    if (param_3 != '\x0f') goto LAB_1e5dd022dfa;
    puVar8 = *(undefined8 **)(param_1 + 0x6e8);
  }
  if (param_2 == '\0') {
    iVar9 = *(int *)(lVar2 + 0x798) + 1;
    *(int *)(lVar2 + 0x798) = iVar9;
  }
  else {
    *(undefined4 *)(lVar2 + 0x798) = 0;
    iVar9 = iVar5;
  }
  if (puVar8 != (undefined8 *)0x0) {
    if (iVar9 < 1) {
LAB_1e5dd022e3c:
      pcVar4 = (char *)*puVar8;
      pcVar10 = pcVar4 + 1;
      if (*pcVar4 != '*') {
        pcVar10 = pcVar4;
      }
      *(uint *)(lVar2 + 0x79c) = (uint)(*pcVar4 == '*');
      uVar7 = FUN_1e5dd03e590(param_1,lVar1,&DAT_1e5dd24786c,pcVar10);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      FUN_1e5dd0211d0(param_1,param_3);
      return uVar7 & 0xffffffff;
    }
    do {
      if (puVar8 == (undefined8 *)0x0) goto LAB_1e5dd022e81;
      puVar8 = (undefined8 *)puVar8[1];
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar9);
    if (puVar8 != (undefined8 *)0x0) goto LAB_1e5dd022e3c;
  }
LAB_1e5dd022e81:
  if (param_3 != '\f') {
    if (param_3 == '\r') {
      if (*(int *)(lVar3 + 0x10) != 0) {
        FUN_1e5dd0211d0(param_1,0);
        return 0;
      }
      if (*(longlong *)(lVar2 + 0x788) == -1) {
        if ((*(char *)(param_1 + 0xa5e) == '\0') && (*(char *)(param_1 + 0x1364) == '\0')) {
          uVar6 = FUN_1e5dd03e590(param_1,lVar1,"SIZE %s",*(undefined8 *)(lVar2 + 0x750));
          if (uVar6 != 0) {
            return (ulonglong)uVar6;
          }
          FUN_1e5dd0211d0(param_1,0x18);
          return 0;
        }
        uVar6 = FUN_1e5dd03e590(param_1,lVar1,"RETR %s",*(undefined8 *)(lVar2 + 0x750));
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        FUN_1e5dd0211d0(param_1,0x20);
        return 0;
      }
      FUN_1e5dd0070b0(param_1);
      uVar6 = FUN_1e5dd0230b0(param_1,*(undefined8 *)(lVar2 + 0x788));
      goto LAB_1e5dd023022;
    }
    if (param_3 == '\x0e') {
      uVar6 = FUN_1e5dd023700(param_1,0);
      goto LAB_1e5dd023022;
    }
    if (param_3 == '\x0f') {
      return 0;
    }
  }
  if (*(char *)(lVar2 + 0x7ad) == '\0') {
    *(undefined4 *)(lVar2 + 0x79c) = 0;
    if (((*(char *)(lVar2 + 0x3be) != '\0') && (*(longlong *)(lVar2 + 0x748) != 0)) &&
       ((*(int *)(lVar2 + 0x790) == 0 || (*(char *)**(undefined8 **)(lVar2 + 0x758) != '/')))) {
      *(undefined4 *)(lVar2 + 0x794) = 0;
      uVar6 = FUN_1e5dd03e590(param_1,lVar1,"CWD %s");
      if (uVar6 != 0) {
        return (ulonglong)uVar6;
      }
      FUN_1e5dd0211d0(param_1,0x10);
      return 0;
    }
    if (*(int *)(lVar2 + 0x790) != 0) {
      *(undefined4 *)(lVar2 + 0x794) = 1;
      uVar6 = FUN_1e5dd03e590(param_1,lVar1,"CWD %s",**(undefined8 **)(lVar2 + 0x758));
      if (uVar6 != 0) {
        return (ulonglong)uVar6;
      }
      FUN_1e5dd0211d0(param_1,0x10);
      return 0;
    }
  }
  uVar6 = FUN_1e5dd0222f0(param_1);
LAB_1e5dd023022:
  return (ulonglong)uVar6;
}

