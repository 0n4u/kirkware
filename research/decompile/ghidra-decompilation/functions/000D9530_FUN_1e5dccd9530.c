/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9530
 * RVA: 0xD9530
 * Ghidra symbol: FUN_1e5dccd9530
 * Signature: undefined FUN_1e5dccd9530(void)
 */

void FUN_1e5dccd9530(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 local_18 [2];
  undefined **local_10;
  
  puVar3 = (undefined8 *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  puVar4 = puVar3;
  for (puVar1 = *(undefined8 **)(param_1 + 0x660); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[6]) {
    EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
    *(undefined1 *)((longlong)puVar1 + 9) = 1;
    puVar2 = (undefined8 *)puVar1[2];
    if (puVar2 != (undefined8 *)0x0) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = puVar2;
        puVar2 = puVar3;
      }
      puVar4 = (undefined8 *)puVar1[3];
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar3 = puVar2;
    }
    puVar2 = (undefined8 *)puVar1[4];
    if (puVar2 != (undefined8 *)0x0) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = puVar2;
        puVar2 = puVar3;
      }
      puVar4 = (undefined8 *)puVar1[5];
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar3 = puVar2;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  while (puVar3 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar3;
    *puVar3 = 0;
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    (*(code *)puVar3[1])(0,puVar3,local_18,0);
    puVar3 = puVar1;
  }
  return;
}

