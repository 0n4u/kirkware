/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04f10
 * RVA: 0x104F10
 * Ghidra symbol: FUN_1e5dcd04f10
 * Signature: undefined FUN_1e5dcd04f10(void)
 */

undefined8 * FUN_1e5dcd04f10(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = param_1[0xb];
  *param_1 = &PTR_FUN_1e5dd266d20;
  puVar1 = param_1 + 5;
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x60));
  puVar3 = *(undefined8 **)(lVar2 + 0x88);
  if (puVar3 != (undefined8 *)0x0) {
    if (puVar1 == puVar3) {
      *(undefined8 *)(lVar2 + 0x88) = param_1[6];
LAB_1e5dcd04f92:
      param_1[6] = 0;
    }
    else {
      for (puVar4 = (undefined8 *)puVar3[1]; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[1]) {
        if (puVar4 == puVar1) {
          puVar3[1] = param_1[6];
          goto LAB_1e5dcd04f92;
        }
        puVar3 = puVar4;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x60));
  FUN_1e5dcc20360(param_1 + 8);
  *puVar1 = &PTR_FUN_1e5dd267338;
  *param_1 = &PTR_FUN_1e5dd266fe0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x60);
  }
  return param_1;
}

