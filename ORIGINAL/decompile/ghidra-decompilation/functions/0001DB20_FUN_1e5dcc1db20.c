/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1db20
 * RVA: 0x1DB20
 * Ghidra symbol: FUN_1e5dcc1db20
 * Signature: undefined FUN_1e5dcc1db20(void)
 */

undefined8 *
FUN_1e5dcc1db20(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3,ulonglong param_4,
               uint param_5)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char local_9;
  
  pcVar14 = &stack0xfffffffffffffff8;
  puVar2 = param_2;
  if ((int)param_4 < 0) {
    if (param_2 == param_3) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    puVar2 = param_2 + 1;
    *param_2 = 0x2d;
    param_4 = (ulonglong)(uint)-(int)param_4;
  }
  pcVar12 = &stack0xfffffffffffffff8;
  pcVar11 = &stack0xfffffffffffffff8;
  pcVar10 = &stack0xfffffffffffffff8;
  pcVar9 = &stack0xfffffffffffffff8;
  pcVar8 = &stack0xfffffffffffffff8;
  pcVar7 = &stack0xfffffffffffffff8;
  pcVar13 = &stack0xfffffffffffffff8;
  switch(param_5) {
  case 2:
    do {
      bVar4 = (byte)param_4;
      pcVar14 = pcVar8 + -1;
      uVar5 = (uint)param_4 >> 1;
      param_4 = (ulonglong)uVar5;
      *pcVar14 = (bVar4 & 1) + 0x30;
      pcVar8 = pcVar14;
    } while (uVar5 != 0);
    break;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
    do {
      uVar1 = param_4 & 0xffffffff;
      param_4 = uVar1 / param_5;
      pcVar14 = pcVar14 + -1;
      *pcVar14 = (char)(uVar1 % (ulonglong)param_5) + '0';
    } while ((int)param_4 != 0);
    break;
  case 4:
    do {
      bVar4 = (byte)param_4;
      pcVar14 = pcVar9 + -1;
      param_4 = param_4 >> 2 & 0x3fffffff;
      *pcVar14 = (bVar4 & 3) + 0x30;
      pcVar9 = pcVar14;
    } while ((int)param_4 != 0);
    break;
  case 8:
    do {
      bVar4 = (byte)param_4;
      pcVar14 = pcVar10 + -1;
      param_4 = param_4 >> 3 & 0x1fffffff;
      *pcVar14 = (bVar4 & 7) + 0x30;
      pcVar10 = pcVar14;
    } while ((int)param_4 != 0);
    break;
  case 10:
    do {
      pcVar14 = pcVar7 + -1;
      uVar1 = (param_4 & 0xffffffff) / 10;
      *pcVar14 = (char)param_4 + (char)uVar1 * -10 + '0';
      param_4 = uVar1;
      pcVar7 = pcVar14;
    } while ((int)uVar1 != 0);
    break;
  default:
    do {
      uVar1 = param_4 & 0xffffffff;
      param_4 = uVar1 / param_5;
      pcVar14 = pcVar13 + -1;
      *pcVar14 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 % (ulonglong)param_5];
      pcVar13 = pcVar14;
    } while ((int)param_4 != 0);
    break;
  case 0x10:
    do {
      uVar5 = (uint)param_4;
      pcVar14 = pcVar11 + -1;
      uVar6 = uVar5 >> 4;
      param_4 = (ulonglong)uVar6;
      *pcVar14 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar5 & 0xf];
      pcVar11 = pcVar14;
    } while (uVar6 != 0);
    break;
  case 0x20:
    do {
      uVar5 = (uint)param_4;
      pcVar14 = pcVar12 + -1;
      uVar6 = uVar5 >> 5;
      param_4 = (ulonglong)uVar6;
      *pcVar14 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar5 & 0x1f];
      pcVar12 = pcVar14;
    } while (uVar6 != 0);
  }
  puVar3 = &stack0xfffffffffffffff8 + -(longlong)pcVar14;
  if ((longlong)param_3 - (longlong)puVar2 < (longlong)puVar3) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
    return param_1;
  }
  FUN_1e5dd16b4d0(puVar2,pcVar14,puVar3);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = puVar2 + (longlong)puVar3;
  return param_1;
}

