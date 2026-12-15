/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd27bd0
 * RVA: 0x127BD0
 * Ghidra symbol: FUN_1e5dcd27bd0
 * Signature: undefined FUN_1e5dcd27bd0(void)
 */

undefined8 *
FUN_1e5dcd27bd0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong lVar4;
  
  lVar4 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc36b40(0,0x20,0,param_4,1);
  pbVar3 = (byte *)(param_2 + 2);
  lVar2 = 2;
  do {
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[-2] >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 1 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[-2] & 0xf];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 2 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[-1] >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 3 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[-1] & 0xf];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 4 + (longlong)puVar1) = "0123456789abcdef"[*pbVar3 >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 5 + (longlong)puVar1) = "0123456789abcdef"[*pbVar3 & 0xf];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 6 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[1] >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 7 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[1] & 0xf];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 8 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[2] >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 9 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[2] & 0xf];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 10 + (longlong)puVar1) = "0123456789abcdef"[pbVar3[3] >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 0xb + (longlong)puVar1) = "0123456789abcdef"[pbVar3[3] & 0xf];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 0xc + (longlong)puVar1) = "0123456789abcdef"[pbVar3[4] >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 0xd + (longlong)puVar1) = "0123456789abcdef"[pbVar3[4] & 0xf];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 0xe + (longlong)puVar1) = "0123456789abcdef"[pbVar3[5] >> 4];
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    *(char *)(lVar4 + 0xf + (longlong)puVar1) = "0123456789abcdef"[pbVar3[5] & 0xf];
    pbVar3 = pbVar3 + 8;
    lVar4 = lVar4 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return param_1;
}

