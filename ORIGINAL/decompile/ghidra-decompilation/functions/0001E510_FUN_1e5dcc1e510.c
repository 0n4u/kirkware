/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1e510
 * RVA: 0x1E510
 * Ghidra symbol: FUN_1e5dcc1e510
 * Signature: undefined FUN_1e5dcc1e510(void)
 */

undefined8 *
FUN_1e5dcc1e510(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3,ulonglong param_4,
               int param_5)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 local_18 [16];
  
  uVar2 = param_4;
  if ((longlong)param_4 < 0) {
    if (param_2 == param_3) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
    uVar2 = param_4 & 0x7fffffffffffffff;
  }
  if ((uVar2 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    if ((uVar2 & 0xfffffffffffff) == 0) {
      pcVar3 = "inf";
      lVar4 = 3;
    }
    else if (((longlong)param_4 < 0) && ((uVar2 & 0xfffffffffffff) == 0x8000000000000)) {
      pcVar3 = "nan(ind)";
      lVar4 = 8;
    }
    else if ((uVar2 & 0x8000000000000) == 0) {
      pcVar3 = "nan(snan)";
      lVar4 = 9;
    }
    else {
      pcVar3 = "nan";
      lVar4 = 3;
    }
    if ((longlong)param_3 - (longlong)param_2 < lVar4) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    FUN_1e5dd16b4d0(param_2,pcVar3,lVar4);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = param_2 + lVar4;
    return param_1;
  }
  if (param_5 == 4) {
    FUN_1e5dcc1ef10(param_1);
    return param_1;
  }
  puVar1 = (undefined8 *)FUN_1e5dcc203f0(local_18,param_2,param_3,0x7ff0000000000000,param_5);
  *param_1 = *puVar1;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar1 + 1);
  return param_1;
}

