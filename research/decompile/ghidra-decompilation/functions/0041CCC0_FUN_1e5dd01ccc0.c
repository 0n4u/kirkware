/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01ccc0
 * RVA: 0x41CCC0
 * Ghidra symbol: FUN_1e5dd01ccc0
 * Signature: undefined FUN_1e5dd01ccc0(void)
 */

ulonglong FUN_1e5dd01ccc0(longlong param_1,undefined1 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  char *pcVar9;
  char *pcVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x18);
  *param_2 = 0;
  FUN_1e5dd004d60(lVar3,0);
  *(undefined8 *)(lVar3 + 0x6d0) = 120000;
  *(code **)(lVar3 + 0x728) = FUN_1e5dd01da70;
  *(undefined1 **)(lVar3 + 0x730) = &LAB_1e5dd01d2a0;
  *(undefined1 *)(lVar3 + 0x781) = 7;
  FUN_1e5dd03f250(lVar3 + 0x750,param_1,&PTR_DAT_1e5dd1b88c0);
  FUN_1e5dd03e280(lVar3 + 0x698);
  uVar7 = 0;
  pcVar9 = *(char **)(lVar3 + 0x1f0);
  do {
    if ((pcVar9 == (char *)0x0) || (cVar4 = *pcVar9, pcVar10 = pcVar9, cVar4 == '\0')) break;
    do {
      if (cVar4 == '=') break;
      cVar4 = pcVar10[1];
      pcVar10 = pcVar10 + 1;
    } while (cVar4 != '\0');
    pcVar1 = pcVar10 + 1;
    while ((cVar4 != '\0' && (cVar4 != ';'))) {
      pcVar2 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
      cVar4 = *pcVar2;
    }
    iVar6 = FUN_1e5dcfe8420(pcVar9,"AUTH=",5);
    if (iVar6 == 0) {
      uVar7 = 3;
    }
    else {
      uVar7 = FUN_1e5dd03f2f0(lVar3 + 0x750,pcVar1,(longlong)pcVar10 - (longlong)pcVar1);
      if ((uVar7 != 0) &&
         (iVar6 = FUN_1e5dcfe8420(pcVar1,"+APOP",(longlong)pcVar10 - (longlong)pcVar1), iVar6 != 0))
      {
        *(undefined1 *)(lVar3 + 0x781) = 2;
        *(undefined2 *)(lVar3 + 0x76a) = 0;
        uVar7 = 0;
      }
    }
    if (*pcVar10 == ';') {
      pcVar10 = pcVar10 + 1;
    }
    pcVar9 = pcVar10;
  } while (uVar7 == 0);
  if (*(char *)(lVar3 + 0x781) != '\x02') {
    if (*(short *)(lVar3 + 0x76a) == 0) {
      *(undefined1 *)(lVar3 + 0x781) = 0;
    }
    else {
      uVar5 = 7;
      if (*(short *)(lVar3 + 0x76a) != -0x21) {
        uVar5 = 4;
      }
      *(undefined1 *)(lVar3 + 0x781) = uVar5;
    }
  }
  if (uVar7 != 0) {
    return (ulonglong)uVar7;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x738) = 1;
  uVar8 = FUN_1e5dd01cf60(param_1,param_2);
  return uVar8;
}

