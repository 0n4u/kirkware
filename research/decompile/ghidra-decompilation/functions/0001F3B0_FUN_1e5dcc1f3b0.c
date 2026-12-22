/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1f3b0
 * RVA: 0x1F3B0
 * Ghidra symbol: FUN_1e5dcc1f3b0
 * Signature: undefined FUN_1e5dcc1f3b0(void)
 */

undefined8 *
FUN_1e5dcc1f3b0(undefined8 *param_1,char *param_2,char *param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char cVar10;
  char local_19;
  
  iVar7 = 6;
  if (-1 < param_5) {
    iVar7 = param_5;
  }
  uVar3 = param_4 >> 0x17;
  uVar8 = (param_4 & 0x7fffff) * 2;
  if (uVar3 == 0) {
    uVar1 = -(uint)((param_4 & 0x7fffff) != 0) & 0xffffff82;
  }
  else {
    uVar1 = uVar3 - 0x7f;
  }
  if (uVar3 != 0) {
    uVar8 = uVar8 | 0x1000000;
  }
  uVar3 = -uVar1;
  if ((int)-uVar1 < 0) {
    uVar3 = uVar1;
  }
  cVar10 = '-';
  if (-1 < (int)uVar1) {
    cVar10 = '+';
  }
  if (uVar3 < 10) {
    lVar4 = 4;
  }
  else {
    lVar4 = 6 - (ulonglong)(uVar3 < 100);
  }
  if (((longlong)param_3 - (longlong)param_2 < (longlong)iVar7) ||
     (((longlong)param_3 - (longlong)param_2) - (longlong)iVar7 <
      (longlong)((ulonglong)(0 < iVar7) + lVar4))) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
  }
  else {
    if (iVar7 < 6) {
      uVar8 = uVar8 + (1 << (('\x06' - (char)iVar7) * '\x04' & 0x1fU) & (uVar8 * 2 - 1 | uVar8) &
                      uVar8 * 2);
    }
    uVar1 = uVar8 & 0xffffff;
    *param_2 = (char)(uVar8 >> 0x18) + '0';
    pcVar6 = param_2 + 1;
    if (0 < iVar7) {
      *pcVar6 = '.';
      iVar7 = iVar7 + -1;
      iVar2 = 0x14;
      param_2[2] = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 >> 0x14];
      pcVar6 = param_2 + 3;
      if (iVar7 != 0) {
        uVar8 = 0x100000;
        do {
          if (iVar2 == 0) {
            FUN_1e5dd16b110(pcVar6,0x30,(longlong)iVar7);
            pcVar6 = pcVar6 + iVar7;
            break;
          }
          iVar2 = iVar2 + -4;
          uVar1 = uVar1 & uVar8 - 1;
          uVar8 = uVar8 >> 4 | uVar8 << 0x1c;
          *pcVar6 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 >> ((byte)iVar2 & 0x3f)];
          pcVar6 = pcVar6 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    *pcVar6 = 'p';
    pcVar9 = &stack0xffffffffffffffe8;
    pcVar6[1] = cVar10;
    pcVar6 = pcVar6 + 2;
    do {
      pcVar9 = pcVar9 + -1;
      *pcVar9 = (char)uVar3 + (char)((ulonglong)uVar3 / 10) * -10 + '0';
      uVar3 = (uint)((ulonglong)uVar3 / 10);
    } while (uVar3 != 0);
    puVar5 = &stack0xffffffffffffffe8 + -(longlong)pcVar9;
    if ((longlong)param_3 - (longlong)pcVar6 < (longlong)puVar5) {
      *(undefined4 *)(param_1 + 1) = 0x84;
    }
    else {
      FUN_1e5dd16b4d0(pcVar6,pcVar9,puVar5);
      *(undefined4 *)(param_1 + 1) = 0;
      param_3 = pcVar6 + (longlong)puVar5;
    }
    *param_1 = param_3;
  }
  return param_1;
}

