/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05bde0
 * RVA: 0x45BDE0
 * Ghidra symbol: FUN_1e5dd05bde0
 * Signature: undefined FUN_1e5dd05bde0(void)
 */

void FUN_1e5dd05bde0(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x20) >> 3 & 0x3f;
  uVar3 = 0;
  if (uVar5 < 0x38) {
    if (-uVar5 != -0x38) {
      puVar4 = &DAT_1e5dd1c1720;
      do {
        uVar1 = uVar3 + uVar5;
        uVar3 = uVar3 + 1;
        *(undefined1 *)((ulonglong)uVar1 + 0x28 + param_1) = *puVar4;
        puVar4 = puVar4 + 1;
      } while (uVar3 < -uVar5 + 0x38);
    }
  }
  else {
    if (-uVar5 != -0x40) {
      puVar4 = &DAT_1e5dd1c1720;
      do {
        uVar1 = uVar3 + uVar5;
        uVar3 = uVar3 + 1;
        *(undefined1 *)((ulonglong)uVar1 + 0x28 + param_1) = *puVar4;
        puVar4 = puVar4 + 1;
      } while (uVar3 < -uVar5 + 0x40);
    }
    FUN_1e5dd05bf20(param_1,(undefined8 *)(param_1 + 0x28),param_2,param_2 + 0x100);
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(char *)(param_1 + 0x67) = (char)uVar2;
  *(char *)(param_1 + 0x66) = (char)((ulonglong)uVar2 >> 8);
  *(char *)(param_1 + 0x65) = (char)((ulonglong)uVar2 >> 0x10);
  *(char *)(param_1 + 100) = (char)((ulonglong)uVar2 >> 0x18);
  *(char *)(param_1 + 99) = (char)((ulonglong)uVar2 >> 0x20);
  *(char *)(param_1 + 0x62) = (char)((ulonglong)uVar2 >> 0x28);
  *(char *)(param_1 + 0x61) = (char)((ulonglong)uVar2 >> 0x30);
  *(char *)(param_1 + 0x60) = (char)((ulonglong)uVar2 >> 0x38);
  FUN_1e5dd05bf20(param_1,param_1 + 0x28,param_2,param_2 + 0x100);
  return;
}

