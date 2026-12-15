/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044d00
 * RVA: 0x444D00
 * Ghidra symbol: FUN_1e5dd044d00
 * Signature: undefined FUN_1e5dd044d00(void)
 */

void FUN_1e5dd044d00(longlong param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  
  uVar2 = *(uint *)(param_1 + 0x238);
  iVar8 = 0;
  lVar9 = 0;
  iVar10 = 0x18;
  do {
    uVar3 = uVar2 >> ((byte)iVar10 & 0x1f);
    iVar10 = iVar10 + -8;
    uVar6 = uVar3 & 0xff;
    if ((uVar6 < 0x41) || ((0x5a < uVar6 && (0x19 < uVar6 - 0x61)))) {
      *(undefined1 *)(lVar9 + param_2) = 0x5b;
      *(char *)(lVar9 + 1 + param_2) = "0123456789ABCDEFLibpng jmp_buf still allocated"[uVar6 >> 4];
      *(char *)(lVar9 + 2 + param_2) = "0123456789ABCDEFLibpng jmp_buf still allocated"[uVar3 & 0xf]
      ;
      lVar9 = lVar9 + 3;
      iVar4 = 4;
      *(undefined1 *)(lVar9 + param_2) = 0x5d;
    }
    else {
      *(char *)(lVar9 + param_2) = (char)uVar3;
      iVar4 = 1;
    }
    lVar9 = lVar9 + 1;
    iVar8 = iVar4 + iVar8;
  } while (-1 < iVar10);
  if (param_3 == 0) {
    *(undefined1 *)(iVar8 + param_2) = 0;
  }
  else {
    iVar10 = iVar8 + 2;
    *(undefined1 *)(iVar8 + param_2) = 0x3a;
    pcVar7 = (char *)((longlong)iVar10 + 2 + param_2);
    *(undefined1 *)((longlong)iVar8 + 1 + param_2) = 0x20;
    pcVar5 = (char *)(param_3 + 2);
    do {
      if (pcVar5[-2] == '\0') break;
      pcVar7[-2] = pcVar5[-2];
      if (pcVar5[-1] == '\0') {
        iVar10 = iVar10 + 1;
        break;
      }
      pcVar7[-1] = pcVar5[-1];
      if (*pcVar5 == '\0') {
        iVar10 = iVar10 + 2;
        break;
      }
      *pcVar7 = *pcVar5;
      if (pcVar5[1] == '\0') {
        iVar10 = iVar10 + 3;
        break;
      }
      pcVar7[1] = pcVar5[1];
      pcVar1 = pcVar5 + 2;
      if (*pcVar1 == '\0') {
        iVar10 = iVar10 + 4;
        break;
      }
      pcVar5 = pcVar5 + 5;
      pcVar7[2] = *pcVar1;
      pcVar7 = pcVar7 + 5;
      iVar10 = iVar10 + 5;
    } while ((longlong)(pcVar5 + (-2 - param_3)) < 0xc3);
    *(undefined1 *)(iVar10 + param_2) = 0;
  }
  return;
}

