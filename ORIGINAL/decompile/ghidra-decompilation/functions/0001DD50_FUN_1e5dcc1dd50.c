/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1dd50
 * RVA: 0x1DD50
 * Ghidra symbol: FUN_1e5dcc1dd50
 * Signature: undefined FUN_1e5dcc1dd50(void)
 */

longlong *
FUN_1e5dcc1dd50(longlong *param_1,longlong param_2,longlong param_3,ulonglong param_4,uint param_5)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char local_9;
  
  pcVar13 = &stack0xfffffffffffffff8;
  pcVar11 = &stack0xfffffffffffffff8;
  pcVar10 = &stack0xfffffffffffffff8;
  pcVar9 = &stack0xfffffffffffffff8;
  pcVar8 = &stack0xfffffffffffffff8;
  pcVar7 = &stack0xfffffffffffffff8;
  pcVar6 = &stack0xfffffffffffffff8;
  pcVar12 = &stack0xfffffffffffffff8;
  switch(param_5) {
  case 2:
    do {
      bVar3 = (byte)param_4;
      pcVar13 = pcVar7 + -1;
      uVar4 = (uint)param_4 >> 1;
      param_4 = (ulonglong)uVar4;
      *pcVar13 = (bVar3 & 1) + 0x30;
      pcVar7 = pcVar13;
    } while (uVar4 != 0);
    break;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
    do {
      uVar1 = param_4 & 0xffffffff;
      param_4 = uVar1 / param_5;
      pcVar13 = pcVar13 + -1;
      *pcVar13 = (char)(uVar1 % (ulonglong)param_5) + '0';
    } while ((int)param_4 != 0);
    break;
  case 4:
    do {
      bVar3 = (byte)param_4;
      pcVar13 = pcVar8 + -1;
      param_4 = param_4 >> 2 & 0x3fffffff;
      *pcVar13 = (bVar3 & 3) + 0x30;
      pcVar8 = pcVar13;
    } while ((int)param_4 != 0);
    break;
  case 8:
    do {
      bVar3 = (byte)param_4;
      pcVar13 = pcVar9 + -1;
      param_4 = param_4 >> 3 & 0x1fffffff;
      *pcVar13 = (bVar3 & 7) + 0x30;
      pcVar9 = pcVar13;
    } while ((int)param_4 != 0);
    break;
  case 10:
    do {
      pcVar13 = pcVar6 + -1;
      uVar1 = (param_4 & 0xffffffff) / 10;
      *pcVar13 = (char)param_4 + (char)uVar1 * -10 + '0';
      param_4 = uVar1;
      pcVar6 = pcVar13;
    } while ((int)uVar1 != 0);
    break;
  default:
    do {
      uVar1 = param_4 & 0xffffffff;
      param_4 = uVar1 / param_5;
      pcVar13 = pcVar12 + -1;
      *pcVar13 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 % (ulonglong)param_5];
      pcVar12 = pcVar13;
    } while ((int)param_4 != 0);
    break;
  case 0x10:
    do {
      uVar4 = (uint)param_4;
      pcVar13 = pcVar10 + -1;
      uVar5 = uVar4 >> 4;
      param_4 = (ulonglong)uVar5;
      *pcVar13 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar4 & 0xf];
      pcVar10 = pcVar13;
    } while (uVar5 != 0);
    break;
  case 0x20:
    do {
      uVar4 = (uint)param_4;
      pcVar13 = pcVar11 + -1;
      uVar5 = uVar4 >> 5;
      param_4 = (ulonglong)uVar5;
      *pcVar13 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar4 & 0x1f];
      pcVar11 = pcVar13;
    } while (uVar5 != 0);
  }
  puVar2 = &stack0xfffffffffffffff8 + -(longlong)pcVar13;
  if (param_3 - param_2 < (longlong)puVar2) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
    return param_1;
  }
  FUN_1e5dd16b4d0(param_2,pcVar13,puVar2);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (longlong)(puVar2 + param_2);
  return param_1;
}

