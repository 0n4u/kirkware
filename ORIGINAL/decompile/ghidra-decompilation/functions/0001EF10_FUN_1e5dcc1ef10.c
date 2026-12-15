/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1ef10
 * RVA: 0x1EF10
 * Ghidra symbol: FUN_1e5dcc1ef10
 * Signature: undefined FUN_1e5dcc1ef10(void)
 */

undefined8 * FUN_1e5dcc1ef10(undefined8 *param_1,char *param_2,char *param_3,ulonglong param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte bVar6;
  char *pcVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  char local_9;
  
  if (param_4 == 0) {
    if ((longlong)param_3 - (longlong)param_2 < 4) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    builtin_strncpy(param_2,"0p+0",4);
    *param_1 = param_2 + 4;
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
  uVar9 = param_4 & 0xfffffffffffff;
  uVar10 = 0xfffffc02;
  uVar3 = (uint)(param_4 >> 0x20);
  uVar5 = uVar3 >> 0x14;
  if (uVar5 != 0) {
    uVar10 = (uVar3 >> 0x14) - 0x3ff;
  }
  if (param_2 != param_3) {
    *param_2 = (uVar5 != 0) + '0';
    pcVar7 = param_2 + 1;
    if (uVar9 != 0) {
      if (pcVar7 == param_3) goto LAB_1e5dcc1ef89;
      *pcVar7 = '.';
      pcVar7 = param_2 + 2;
      bVar6 = 0x34;
      do {
        bVar6 = bVar6 - 4;
        if (pcVar7 == param_3) goto LAB_1e5dcc1ef89;
        *pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar9 >> (bVar6 & 0x3f) & 0xffffffff];
        pcVar7 = pcVar7 + 1;
        uVar9 = uVar9 & (1L << (bVar6 & 0x3f)) - 1U;
      } while (uVar9 != 0);
    }
    if (1 < (longlong)param_3 - (longlong)pcVar7) {
      *pcVar7 = 'p';
      pcVar1 = pcVar7 + 2;
      cVar4 = '-';
      if (-1 < (int)uVar10) {
        cVar4 = '+';
      }
      pcVar7[1] = cVar4;
      uVar9 = (ulonglong)-uVar10;
      pcVar7 = &stack0xfffffffffffffff8;
      if ((int)-uVar10 < 0) {
        uVar9 = (ulonglong)uVar10;
        pcVar7 = &stack0xfffffffffffffff8;
      }
      do {
        pcVar7 = pcVar7 + -1;
        uVar2 = uVar9 / 10;
        *pcVar7 = (char)uVar9 + (char)uVar2 * -10 + '0';
        uVar9 = uVar2;
      } while ((int)uVar2 != 0);
      puVar8 = &stack0xfffffffffffffff8 + -(longlong)pcVar7;
      if ((longlong)param_3 - (longlong)pcVar1 < (longlong)puVar8) {
        *(undefined4 *)(param_1 + 1) = 0x84;
      }
      else {
        FUN_1e5dd16b4d0(pcVar1,pcVar7,puVar8);
        param_3 = pcVar1 + (longlong)puVar8;
        *(undefined4 *)(param_1 + 1) = 0;
      }
      *param_1 = param_3;
      return param_1;
    }
  }
LAB_1e5dcc1ef89:
  *param_1 = param_3;
  *(undefined4 *)(param_1 + 1) = 0x84;
  return param_1;
}

