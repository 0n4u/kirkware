/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d870
 * RVA: 0x44D870
 * Ghidra symbol: FUN_1e5dd04d870
 * Signature: undefined FUN_1e5dd04d870(void)
 */

void FUN_1e5dd04d870(longlong param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  puVar5 = param_2 + *(longlong *)(param_1 + 8);
  puVar1 = param_2;
  if (*(char *)(param_1 + 0x12) == '\x02') {
    if (*(char *)(param_1 + 0x11) == '\b') {
      if (param_3 == 0) {
        puVar1 = param_2 + 1;
      }
      for (puVar4 = param_2 + (2 - (ulonglong)(param_3 != 0)); puVar4 < puVar5; puVar4 = puVar4 + 2)
      {
        *puVar1 = *puVar4;
        puVar1 = puVar1 + 1;
      }
      uVar2 = 8;
    }
    else {
      if (*(char *)(param_1 + 0x11) != '\x10') {
        return;
      }
      lVar3 = 2;
      if (param_3 == 0) {
        lVar3 = 4;
      }
      puVar4 = param_2 + lVar3;
      if (param_3 == 0) {
        puVar1 = param_2 + 2;
      }
      for (; puVar4 < puVar5; puVar4 = puVar4 + 4) {
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar1 = puVar1 + 2;
      }
      uVar2 = 0x10;
    }
    *(undefined1 *)(param_1 + 0x13) = uVar2;
    *(undefined1 *)(param_1 + 0x12) = 1;
    if (*(char *)(param_1 + 0x10) == '\x04') {
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(longlong *)(param_1 + 8) = (longlong)puVar1 - (longlong)param_2;
      return;
    }
  }
  else {
    if (*(char *)(param_1 + 0x12) != '\x04') {
      return;
    }
    if (*(char *)(param_1 + 0x11) == '\b') {
      if (param_3 == 0) {
        puVar1 = param_2 + 3;
      }
      lVar3 = 1;
      if (param_3 == 0) {
        lVar3 = 4;
      }
      for (puVar4 = param_2 + lVar3; puVar4 < puVar5; puVar4 = puVar4 + 4) {
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar1[2] = puVar4[2];
        puVar1 = puVar1 + 3;
      }
      uVar2 = 0x18;
    }
    else {
      if (*(char *)(param_1 + 0x11) != '\x10') {
        return;
      }
      if (param_3 == 0) {
        puVar1 = param_2 + 6;
      }
      lVar3 = 2;
      if (param_3 == 0) {
        lVar3 = 8;
      }
      for (puVar4 = param_2 + lVar3; puVar4 < puVar5; puVar4 = puVar4 + 8) {
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar1[2] = puVar4[2];
        puVar1[3] = puVar4[3];
        puVar1[4] = puVar4[4];
        puVar1[5] = puVar4[5];
        puVar1 = puVar1 + 6;
      }
      uVar2 = 0x30;
    }
    *(undefined1 *)(param_1 + 0x13) = uVar2;
    *(undefined1 *)(param_1 + 0x12) = 3;
    if (*(char *)(param_1 + 0x10) == '\x06') {
      *(undefined1 *)(param_1 + 0x10) = 2;
    }
  }
  *(longlong *)(param_1 + 8) = (longlong)puVar1 - (longlong)param_2;
  return;
}

