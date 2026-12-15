/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd027cf0
 * RVA: 0x427CF0
 * Ghidra symbol: FUN_1e5dd027cf0
 * Signature: undefined FUN_1e5dd027cf0(void)
 */

ulonglong FUN_1e5dd027cf0(longlong param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  cVar2 = '\0';
  lVar4 = *(longlong *)(param_1 + 0x18);
  cVar3 = '\0';
  uVar6 = 0;
  uVar5 = 0;
  iVar1 = *(int *)(param_1 + 0x148);
  uVar7 = 0xffffffbf;
  if (*(longlong *)(param_1 + 0x8c0) != 0) {
    uVar7 = 0xffffffff;
  }
  if (iVar1 - 100U < 100) {
    return 0;
  }
  if (*(char *)(param_1 + 0x135d) != '\0') {
    return (ulonglong)(-(uint)(*(char *)(param_1 + 0xa50) != '\0') & 0x16);
  }
  if (((*(longlong *)(param_1 + 0x1328) != 0) || (*(longlong *)(param_1 + 0x8c0) != 0)) &&
     ((iVar1 == 0x191 || ((*(char *)(param_1 + 0x1eb) != '\0' && (iVar1 < 300)))))) {
    cVar2 = FUN_1e5dd02b3c0(param_1 + 0xd18,uVar7);
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x135d) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x13a4) = *(undefined4 *)(param_1 + 0xd1c);
    }
    if ((*(int *)(param_1 + 0xd1c) == 8) && (0xb < *(byte *)(param_1 + 0x150))) {
      FUN_1e5dcfe9190(param_1,"Forcing HTTP/1.1 for NTLM");
      FUN_1e5dd004d60(lVar4,1);
      *(undefined1 *)(param_1 + 0x1350) = 2;
    }
  }
  if ((*(char *)(lVar4 + 0x3ba) != '\0') &&
     ((*(int *)(param_1 + 0x148) == 0x197 ||
      ((*(char *)(param_1 + 0x1eb) != '\0' && (*(int *)(param_1 + 0x148) < 300)))))) {
    cVar3 = FUN_1e5dd02b3c0(param_1 + 0xd28,0xffffffbf);
    if (cVar3 == '\0') {
      *(undefined1 *)(param_1 + 0x135d) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x13a0) = *(undefined4 *)(param_1 + 0xd2c);
    }
  }
  if ((cVar2 == '\0') && (cVar3 == '\0')) {
    if ((((*(int *)(param_1 + 0x148) < 300) && (*(char *)(param_1 + 0xd24) == '\0')) &&
        (*(char *)(param_1 + 0x1eb) != '\0')) &&
       ((uVar6 = uVar5, *(char *)(param_1 + 0x1352) != '\0' &&
        (*(char *)(param_1 + 0x1352) != '\x05')))) {
      lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x11c0));
      *(longlong *)(param_1 + 0x1c0) = lVar4;
      if (lVar4 == 0) {
        return 0x1b;
      }
      *(undefined1 *)(param_1 + 0xd24) = 1;
    }
  }
  else {
    uVar5 = FUN_1e5dd02a290(param_1,lVar4);
    uVar6 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1c0));
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_1 + 0x11c0));
    *(longlong *)(param_1 + 0x1c0) = lVar4;
    if (lVar4 == 0) {
      return 0x1b;
    }
  }
  cVar2 = FUN_1e5dd02acb0(param_1,*(undefined4 *)(param_1 + 0x148));
  if (cVar2 != '\0') {
    FUN_1e5dcfe90a0();
    uVar6 = 0x16;
  }
  return uVar6;
}

