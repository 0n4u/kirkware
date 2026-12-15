/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd021230
 * RVA: 0x421230
 * Ghidra symbol: FUN_1e5dd021230
 * Signature: undefined FUN_1e5dd021230(void)
 */

void FUN_1e5dd021230(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = 0;
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    uVar3 = uVar1;
    if (0 < *(int *)(param_1 + 0xf8)) {
      do {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)
                  (*(undefined8 *)(uVar3 + *(longlong *)(param_1 + 0xc0)));
        uVar2 = (int)uVar1 + 1;
        uVar1 = (ulonglong)uVar2;
        *(undefined8 *)(uVar3 + *(longlong *)(param_1 + 0xc0)) = 0;
        uVar3 = uVar3 + 8;
      } while ((int)uVar2 < *(int *)(param_1 + 0xf8));
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0xc0));
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0xb8));
  *(undefined8 *)(param_1 + 0xb8) = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 200));
  *(undefined8 *)(param_1 + 200) = 0;
  return;
}

