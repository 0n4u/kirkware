/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1df50
 * RVA: 0x1DF50
 * Ghidra symbol: FUN_1e5dcc1df50
 * Signature: undefined FUN_1e5dcc1df50(void)
 */

undefined8 *
FUN_1e5dcc1df50(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3,ulonglong param_4,
               int param_5)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char local_9;
  
  pcVar12 = &stack0xfffffffffffffff8;
  puVar4 = param_2;
  if ((longlong)param_4 < 0) {
    if (param_2 == param_3) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    puVar4 = param_2 + 1;
    *param_2 = 0x2d;
    param_4 = -param_4;
  }
  uVar3 = (ulonglong)param_5;
  pcVar11 = &stack0xfffffffffffffff8;
  pcVar10 = &stack0xfffffffffffffff8;
  pcVar9 = &stack0xfffffffffffffff8;
  pcVar8 = &stack0xfffffffffffffff8;
  pcVar7 = &stack0xfffffffffffffff8;
  switch(param_5) {
  case 2:
    do {
      bVar6 = (byte)param_4;
      pcVar12 = pcVar7 + -1;
      param_4 = param_4 >> 1;
      *pcVar12 = (bVar6 & 1) + 0x30;
      pcVar7 = pcVar12;
    } while (param_4 != 0);
    break;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
    do {
      uVar2 = param_4 / uVar3;
      pcVar12 = pcVar12 + -1;
      *pcVar12 = (char)(param_4 % uVar3) + '0';
      param_4 = uVar2;
    } while (uVar2 != 0);
    break;
  case 4:
    do {
      bVar6 = (byte)param_4;
      pcVar12 = pcVar8 + -1;
      param_4 = param_4 >> 2;
      *pcVar12 = (bVar6 & 3) + 0x30;
      pcVar8 = pcVar12;
    } while (param_4 != 0);
    break;
  case 8:
    do {
      bVar6 = (byte)param_4;
      pcVar12 = pcVar9 + -1;
      param_4 = param_4 >> 3;
      *pcVar12 = (bVar6 & 7) + 0x30;
      pcVar9 = pcVar12;
    } while (param_4 != 0);
    break;
  case 10:
    pcVar12 = &stack0xfffffffffffffff8;
    do {
      pcVar12 = pcVar12 + -1;
      uVar3 = param_4 / 10;
      *pcVar12 = (char)param_4 + (char)uVar3 * -10 + '0';
      param_4 = uVar3;
    } while (uVar3 != 0);
    break;
  default:
    pcVar12 = &stack0xfffffffffffffff8;
    do {
      uVar2 = param_4 / uVar3;
      pcVar12 = pcVar12 + -1;
      *pcVar12 = "0123456789abcdefghijklmnopqrstuvwxyz"[param_4 % uVar3];
      param_4 = uVar2;
    } while (uVar2 != 0);
    break;
  case 0x10:
    do {
      pcVar12 = pcVar10 + -1;
      uVar1 = (uint)param_4;
      param_4 = param_4 >> 4;
      *pcVar12 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 & 0xf];
      pcVar10 = pcVar12;
    } while (param_4 != 0);
    break;
  case 0x20:
    do {
      pcVar12 = pcVar11 + -1;
      uVar1 = (uint)param_4;
      param_4 = param_4 >> 5;
      *pcVar12 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 & 0x1f];
      pcVar11 = pcVar12;
    } while (param_4 != 0);
  }
  puVar5 = &stack0xfffffffffffffff8 + -(longlong)pcVar12;
  if ((longlong)param_3 - (longlong)puVar4 < (longlong)puVar5) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
    return param_1;
  }
  FUN_1e5dd16b4d0(puVar4,pcVar12,puVar5);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = puVar4 + (longlong)puVar5;
  return param_1;
}

