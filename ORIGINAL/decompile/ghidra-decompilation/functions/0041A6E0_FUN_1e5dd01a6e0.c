/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01a6e0
 * RVA: 0x41A6E0
 * Ghidra symbol: FUN_1e5dd01a6e0
 * Signature: undefined FUN_1e5dd01a6e0(void)
 */

ulonglong FUN_1e5dd01a6e0(longlong param_1,undefined1 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  char *pcVar9;
  char *pcVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  FUN_1e5dd004d60(lVar3,0);
  *(undefined8 *)(lVar3 + 0x6d0) = 120000;
  *(code **)(lVar3 + 0x728) = FUN_1e5dd01c6d0;
  *(code **)(lVar3 + 0x730) = FUN_1e5dd01adb0;
  *(undefined1 *)(lVar3 + 0x799) = 3;
  FUN_1e5dd03f250(lVar3 + 0x738,param_1,&PTR_DAT_1e5dd1b82c0);
  FUN_1e5dcfe85a0(lVar3 + 0x760,0x10000);
  FUN_1e5dd03e280(lVar3 + 0x698);
  bVar4 = false;
  uVar7 = 0;
  pcVar9 = *(char **)(lVar3 + 0x1f0);
  do {
    if ((pcVar9 == (char *)0x0) || (cVar5 = *pcVar9, pcVar10 = pcVar9, cVar5 == '\0')) break;
    do {
      if (cVar5 == '=') break;
      cVar5 = pcVar10[1];
      pcVar10 = pcVar10 + 1;
    } while (cVar5 != '\0');
    pcVar1 = pcVar10 + 1;
    while ((cVar5 != '\0' && (cVar5 != ';'))) {
      pcVar2 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
      cVar5 = *pcVar2;
    }
    iVar6 = FUN_1e5dcfe8420(pcVar9,"AUTH=+LOGIN",0xb);
    if (iVar6 == 0) {
      iVar6 = FUN_1e5dcfe8420(pcVar9,"AUTH=",5);
      bVar4 = false;
      if (iVar6 == 0) {
        uVar7 = 3;
      }
      else {
        uVar7 = FUN_1e5dd03f2f0(lVar3 + 0x738,pcVar1,(longlong)pcVar10 - (longlong)pcVar1);
      }
    }
    else {
      bVar4 = true;
      *(undefined2 *)(lVar3 + 0x752) = 0;
    }
    if (*pcVar10 == ';') {
      pcVar10 = pcVar10 + 1;
    }
    pcVar9 = pcVar10;
  } while (uVar7 == 0);
  if (bVar4) {
    *(undefined1 *)(lVar3 + 0x799) = 1;
  }
  else if (*(short *)(lVar3 + 0x752) == 0) {
    *(undefined1 *)(lVar3 + 0x799) = 0;
  }
  else {
    *(char *)(lVar3 + 0x799) = (*(short *)(lVar3 + 0x752) == -0x21) + '\x02';
  }
  if (uVar7 == 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 1;
    *(undefined2 *)(lVar3 + 0x794) = 0x2a;
    uVar8 = FUN_1e5dd01a990(param_1,param_2);
  }
  else {
    uVar8 = (ulonglong)uVar7;
  }
  return uVar8;
}

