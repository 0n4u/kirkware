/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f4b90
 * RVA: 0x4F4B90
 * Ghidra symbol: FUN_1e5dd0f4b90
 * Signature: undefined FUN_1e5dd0f4b90(void)
 */

void FUN_1e5dd0f4b90(byte *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  uVar5 = *(ulonglong *)(param_3 + 0x1b8);
  iVar4 = 0x3020100;
  *(undefined4 *)(param_3 + 0x1c4) = 0x3020100;
  uVar2 = 1;
  do {
    iVar4 = iVar4 + 0x4040404;
    *(int *)(param_3 + 0x1c4 + uVar2 * 4) = iVar4;
    uVar2 = uVar2 + 1;
  } while (uVar2 <= uVar5);
  uVar5 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar2 = (ulonglong)*param_1;
    uVar5 = uVar5 | uVar2;
    bVar1 = *(byte *)(uVar2 + 0x1c4 + param_3);
    *param_1 = bVar1;
    *(byte *)(param_3 + 0x1c3) = bVar1;
    do {
      uVar3 = uVar2 - 1;
      *(undefined1 *)(uVar2 + 0x1c4 + param_3) = *(undefined1 *)(param_3 + 0x1c3 + uVar2);
      uVar2 = uVar3;
    } while (-1 < (longlong)uVar3);
    param_1 = param_1 + 1;
  }
  *(ulonglong *)(param_3 + 0x1b8) = uVar5 >> 2;
  return;
}

