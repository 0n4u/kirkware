/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff2e90
 * RVA: 0x3F2E90
 * Ghidra symbol: FUN_1e5dcff2e90
 * Signature: undefined FUN_1e5dcff2e90(void)
 */

void FUN_1e5dcff2e90(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)(param_1 + 0x700);
  lVar2 = 0x46;
  do {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar1);
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x930));
  *(undefined8 *)(param_1 + 0x930) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x938));
  *(undefined8 *)(param_1 + 0x938) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x940));
  *(undefined8 *)(param_1 + 0x940) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x948));
  *(undefined8 *)(param_1 + 0x948) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x950));
  *(undefined8 *)(param_1 + 0x950) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x958));
  *(undefined8 *)(param_1 + 0x958) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x960));
  *(undefined8 *)(param_1 + 0x960) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x968));
  *(undefined8 *)(param_1 + 0x968) = 0;
  if (*(char *)(param_1 + 0x1367) != '\0') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c8));
    *(undefined8 *)(param_1 + 0x11c8) = 0;
    *(undefined1 *)(param_1 + 0x1367) = 0;
  }
  *(undefined8 *)(param_1 + 0x11c8) = 0;
  if (*(char *)(param_1 + 0x1366) != '\0') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11c0));
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    *(undefined1 *)(param_1 + 0x1366) = 0;
  }
  *(undefined8 *)(param_1 + 0x11c0) = 0;
  FUN_1e5dcfdfe80(param_1 + 0x348);
  FUN_1e5dcfe2000(*(undefined8 *)(param_1 + 0x12a0));
  *(undefined8 *)(param_1 + 0x12a0) = 0;
  return;
}

