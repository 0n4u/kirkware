/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8f10
 * RVA: 0x3E8F10
 * Ghidra symbol: FUN_1e5dcfe8f10
 * Signature: undefined FUN_1e5dcfe8f10(void)
 */

void FUN_1e5dcfe8f10(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = (undefined8 *)*param_1;
  do {
    if ((puVar1 == (undefined8 *)0x0) || ((ulonglong)puVar1[2] < (ulonglong)puVar1[3])) {
      return;
    }
    uVar2 = *puVar1;
    *param_1 = uVar2;
    if ((undefined8 *)param_1[1] == puVar1) {
      param_1[1] = uVar2;
    }
    puVar3 = (undefined8 *)param_1[3];
    if (puVar3 == (undefined8 *)0x0) {
      if (((ulonglong)param_1[5] < (ulonglong)param_1[4]) || ((*(byte *)(param_1 + 7) & 2) != 0))
      goto LAB_1e5dcfe8f94;
      *puVar1 = param_1[2];
      param_1[2] = puVar1;
    }
    else {
      if ((ulonglong)puVar3[2] < (ulonglong)puVar3[3]) {
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        *puVar1 = *puVar3;
        puVar3[2] = puVar3[2] + 1;
        *puVar3 = puVar1;
      }
      else {
LAB_1e5dcfe8f94:
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
      }
      param_1[4] = param_1[4] + -1;
    }
    puVar1 = (undefined8 *)*param_1;
  } while( true );
}

