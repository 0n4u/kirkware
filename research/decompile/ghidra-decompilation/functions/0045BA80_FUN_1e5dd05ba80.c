/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05ba80
 * RVA: 0x45BA80
 * Ghidra symbol: FUN_1e5dd05ba80
 * Signature: undefined FUN_1e5dd05ba80(void)
 */

void FUN_1e5dd05ba80(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  
  param_3 = param_3 >> 3;
  if (param_3 != 0) {
    puVar2 = (undefined1 *)(param_1 + 6);
    do {
      uVar1 = *(undefined8 *)(puVar2 + (param_2 - param_1) + -6);
      puVar2[1] = (char)uVar1;
      *puVar2 = (char)((ulonglong)uVar1 >> 8);
      puVar2[-1] = (char)((ulonglong)uVar1 >> 0x10);
      puVar2[-2] = (char)((ulonglong)uVar1 >> 0x18);
      puVar2[-3] = (char)((ulonglong)uVar1 >> 0x20);
      puVar2[-4] = (char)((ulonglong)uVar1 >> 0x28);
      puVar2[-5] = (char)((ulonglong)uVar1 >> 0x30);
      puVar2[-6] = (char)((ulonglong)uVar1 >> 0x38);
      param_3 = param_3 - 1;
      puVar2 = puVar2 + 8;
    } while (param_3 != 0);
  }
  return;
}

