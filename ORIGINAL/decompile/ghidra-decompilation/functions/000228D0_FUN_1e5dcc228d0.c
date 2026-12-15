/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc228d0
 * RVA: 0x228D0
 * Ghidra symbol: FUN_1e5dcc228d0
 * Signature: undefined FUN_1e5dcc228d0(void)
 */

void FUN_1e5dcc228d0(longlong param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x20);
  if (param_2 == param_3) {
    *(undefined8 **)(param_1 + 0x20) = puVar2;
  }
  else {
    do {
      uVar1 = *param_2;
      if ((ulonglong)puVar2[3] < puVar2[2] + 1) {
        (**(code **)*puVar2)(puVar2);
      }
      param_2 = param_2 + 1;
      *(undefined1 *)(puVar2[2] + puVar2[1]) = uVar1;
      puVar2[2] = puVar2[2] + 1;
    } while (param_2 != param_3);
    *(undefined8 **)(param_1 + 0x20) = puVar2;
  }
  return;
}

