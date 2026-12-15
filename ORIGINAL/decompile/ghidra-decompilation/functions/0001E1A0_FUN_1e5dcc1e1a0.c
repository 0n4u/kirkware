/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1e1a0
 * RVA: 0x1E1A0
 * Ghidra symbol: FUN_1e5dcc1e1a0
 * Signature: undefined FUN_1e5dcc1e1a0(void)
 */

longlong *
FUN_1e5dcc1e1a0(longlong *param_1,longlong param_2,longlong param_3,ulonglong param_4,int param_5)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  byte bVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  ulonglong uVar11;
  char local_9;
  
  pcVar10 = &stack0xfffffffffffffff8;
  uVar11 = (ulonglong)param_5;
  pcVar9 = &stack0xfffffffffffffff8;
  pcVar8 = &stack0xfffffffffffffff8;
  pcVar7 = &stack0xfffffffffffffff8;
  pcVar6 = &stack0xfffffffffffffff8;
  pcVar5 = &stack0xfffffffffffffff8;
  switch(param_5) {
  case 2:
    do {
      bVar4 = (byte)param_4;
      pcVar10 = pcVar5 + -1;
      param_4 = param_4 >> 1;
      *pcVar10 = (bVar4 & 1) + 0x30;
      pcVar5 = pcVar10;
    } while (param_4 != 0);
    break;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
    do {
      uVar2 = param_4 / uVar11;
      pcVar10 = pcVar10 + -1;
      *pcVar10 = (char)(param_4 % uVar11) + '0';
      param_4 = uVar2;
    } while (uVar2 != 0);
    break;
  case 4:
    do {
      bVar4 = (byte)param_4;
      pcVar10 = pcVar6 + -1;
      param_4 = param_4 >> 2;
      *pcVar10 = (bVar4 & 3) + 0x30;
      pcVar6 = pcVar10;
    } while (param_4 != 0);
    break;
  case 8:
    do {
      bVar4 = (byte)param_4;
      pcVar10 = pcVar7 + -1;
      param_4 = param_4 >> 3;
      *pcVar10 = (bVar4 & 7) + 0x30;
      pcVar7 = pcVar10;
    } while (param_4 != 0);
    break;
  case 10:
    pcVar10 = &stack0xfffffffffffffff8;
    do {
      pcVar10 = pcVar10 + -1;
      uVar11 = param_4 / 10;
      *pcVar10 = (char)param_4 + (char)uVar11 * -10 + '0';
      param_4 = uVar11;
    } while (uVar11 != 0);
    break;
  default:
    pcVar10 = &stack0xfffffffffffffff8;
    do {
      uVar2 = param_4 / uVar11;
      pcVar10 = pcVar10 + -1;
      *pcVar10 = "0123456789abcdefghijklmnopqrstuvwxyz"[param_4 % uVar11];
      param_4 = uVar2;
    } while (uVar2 != 0);
    break;
  case 0x10:
    do {
      pcVar10 = pcVar8 + -1;
      uVar1 = (uint)param_4;
      param_4 = param_4 >> 4;
      *pcVar10 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 & 0xf];
      pcVar8 = pcVar10;
    } while (param_4 != 0);
    break;
  case 0x20:
    do {
      pcVar10 = pcVar9 + -1;
      uVar1 = (uint)param_4;
      param_4 = param_4 >> 5;
      *pcVar10 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar1 & 0x1f];
      pcVar9 = pcVar10;
    } while (param_4 != 0);
  }
  puVar3 = &stack0xfffffffffffffff8 + -(longlong)pcVar10;
  if (param_3 - param_2 < (longlong)puVar3) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
  }
  else {
    FUN_1e5dd16b4d0(param_2,pcVar10,puVar3);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (longlong)(puVar3 + param_2);
  }
  return param_1;
}

