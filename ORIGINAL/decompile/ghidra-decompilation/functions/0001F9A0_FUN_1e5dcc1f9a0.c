/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1f9a0
 * RVA: 0x1F9A0
 * Ghidra symbol: FUN_1e5dcc1f9a0
 * Signature: undefined FUN_1e5dcc1f9a0(void)
 */

undefined8 *
FUN_1e5dcc1f9a0(undefined8 *param_1,char *param_2,char *param_3,ulonglong param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char *pcVar10;
  char cVar11;
  char local_19;
  
  iVar7 = 0xd;
  if (-1 < param_5) {
    iVar7 = param_5;
  }
  uVar8 = param_4 & 0xfffffffffffff;
  uVar1 = (uint)(param_4 >> 0x20);
  uVar4 = uVar1 >> 0x14;
  if (uVar4 == 0) {
    uVar1 = -(uint)(uVar8 != 0) & 0xfffffc02;
  }
  else {
    uVar1 = (uVar1 >> 0x14) - 0x3ff;
  }
  if (uVar4 != 0) {
    uVar8 = uVar8 | 0x10000000000000;
  }
  uVar4 = -uVar1;
  if ((int)-uVar1 < 0) {
    uVar4 = uVar1;
  }
  cVar11 = '-';
  if (-1 < (int)uVar1) {
    cVar11 = '+';
  }
  if (uVar4 < 10) {
    lVar3 = 4;
  }
  else if (uVar4 < 100) {
    lVar3 = 5;
  }
  else {
    lVar3 = 7 - (ulonglong)(uVar4 < 1000);
  }
  if (((longlong)iVar7 <= (longlong)param_3 - (longlong)param_2) &&
     ((longlong)((ulonglong)(0 < iVar7) + lVar3) <=
      ((longlong)param_3 - (longlong)param_2) - (longlong)iVar7)) {
    if (iVar7 < 0xd) {
      uVar8 = uVar8 + (1L << (('\r' - (char)iVar7) * '\x04' & 0x3fU) & (uVar8 * 2 - 1 | uVar8) &
                      uVar8 * 2);
    }
    uVar9 = uVar8 & 0xfffffffffffff;
    *param_2 = (char)(uVar8 >> 0x34) + '0';
    pcVar6 = param_2 + 1;
    if (0 < iVar7) {
      *pcVar6 = '.';
      iVar7 = iVar7 + -1;
      iVar2 = 0x30;
      param_2[2] = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar9 >> 0x30];
      pcVar6 = param_2 + 3;
      if (iVar7 != 0) {
        uVar8 = 0x1000000000000;
        do {
          if (iVar2 == 0) {
            FUN_1e5dd16b110(pcVar6,0x30,(longlong)iVar7);
            pcVar6 = pcVar6 + iVar7;
            break;
          }
          iVar2 = iVar2 + -4;
          uVar9 = uVar9 & uVar8 - 1;
          uVar8 = uVar8 >> 4 | uVar8 << 0x3c;
          *pcVar6 = "0123456789abcdefghijklmnopqrstuvwxyz"
                    [uVar9 >> ((byte)iVar2 & 0x3f) & 0xffffffff];
          pcVar6 = pcVar6 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    *pcVar6 = 'p';
    pcVar10 = &stack0xffffffffffffffe8;
    pcVar6[1] = cVar11;
    pcVar6 = pcVar6 + 2;
    uVar8 = (ulonglong)uVar4;
    do {
      pcVar10 = pcVar10 + -1;
      uVar9 = uVar8 / 10;
      *pcVar10 = (char)uVar8 + (char)uVar9 * -10 + '0';
      uVar8 = uVar9;
    } while ((int)uVar9 != 0);
    puVar5 = &stack0xffffffffffffffe8 + -(longlong)pcVar10;
    if ((longlong)puVar5 <= (longlong)param_3 - (longlong)pcVar6) {
      FUN_1e5dd16b4d0(pcVar6,pcVar10,puVar5);
      *(undefined4 *)(param_1 + 1) = 0;
      param_3 = pcVar6 + (longlong)puVar5;
      goto LAB_1e5dcc1fbbf;
    }
  }
  *(undefined4 *)(param_1 + 1) = 0x84;
LAB_1e5dcc1fbbf:
  *param_1 = param_3;
  return param_1;
}

