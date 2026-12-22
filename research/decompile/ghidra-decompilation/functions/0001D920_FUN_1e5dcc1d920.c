/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1d920
 * RVA: 0x1D920
 * Ghidra symbol: FUN_1e5dcc1d920
 * Signature: undefined FUN_1e5dcc1d920(void)
 */

longlong *
FUN_1e5dcc1d920(longlong *param_1,longlong param_2,longlong param_3,ulonglong param_4,int param_5)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_11 [9];
  
  pcVar7 = local_11 + 1;
  param_4 = param_4 & 0xff;
  switch(param_5) {
  case 2:
    do {
      bVar2 = (byte)param_4;
      pcVar7 = pcVar7 + -1;
      bVar3 = bVar2 >> 1;
      param_4 = (ulonglong)bVar3;
      *pcVar7 = (bVar2 & 1) + 0x30;
    } while (bVar3 != 0);
    break;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
    do {
      uVar4 = param_4 & 0xff;
      pcVar7 = pcVar7 + -1;
      param_4 = (longlong)uVar4 / (longlong)param_5 & 0xffffffff;
      *pcVar7 = (char)((longlong)uVar4 % (longlong)param_5) + '0';
    } while ((char)param_4 != '\0');
    break;
  case 4:
    do {
      bVar2 = (byte)param_4;
      pcVar7 = pcVar7 + -1;
      bVar3 = bVar2 >> 2;
      param_4 = (ulonglong)bVar3;
      *pcVar7 = (bVar2 & 3) + 0x30;
    } while (bVar3 != 0);
    break;
  case 8:
    do {
      bVar2 = (byte)param_4;
      pcVar7 = pcVar7 + -1;
      bVar3 = bVar2 >> 3;
      param_4 = (ulonglong)bVar3;
      *pcVar7 = (bVar2 & 7) + 0x30;
    } while (bVar3 != 0);
    break;
  case 10:
    do {
      pcVar7 = pcVar7 + -1;
      cVar1 = (char)(param_4 / 10);
      *pcVar7 = (char)param_4 + cVar1 * -10 + '0';
      param_4 = param_4 / 10;
    } while (cVar1 != '\0');
    break;
  default:
    do {
      uVar4 = param_4 & 0xff;
      pcVar7 = pcVar7 + -1;
      param_4 = (longlong)uVar4 / (longlong)param_5 & 0xffffffff;
      *pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyz"[(int)((longlong)uVar4 % (longlong)param_5)];
    } while ((char)param_4 != '\0');
    break;
  case 0x10:
    do {
      pcVar7 = pcVar7 + -1;
      uVar5 = (uint)param_4;
      param_4 = param_4 >> 4;
      *pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar5 & 0xf];
    } while ((char)param_4 != '\0');
    break;
  case 0x20:
    do {
      pcVar7 = pcVar7 + -1;
      uVar5 = (uint)param_4;
      param_4 = param_4 >> 5;
      *pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar5 & 0x1f];
    } while ((char)param_4 != '\0');
  }
  pcVar6 = local_11 + (1 - (longlong)pcVar7);
  if (param_3 - param_2 < (longlong)pcVar6) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
  }
  else {
    FUN_1e5dd16b4d0(param_2,pcVar7,pcVar6);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (longlong)(pcVar6 + param_2);
  }
  return param_1;
}

