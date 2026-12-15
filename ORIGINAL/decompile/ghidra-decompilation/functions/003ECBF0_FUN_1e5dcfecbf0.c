/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfecbf0
 * RVA: 0x3ECBF0
 * Ghidra symbol: FUN_1e5dcfecbf0
 * Signature: undefined FUN_1e5dcfecbf0(void)
 */

void FUN_1e5dcfecbf0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar3;
  ulonglong uVar2;
  
  if (*(int *)(param_1 + 0x1448) != 0) {
    uVar2 = 0;
    uVar3 = uVar2;
    if (0 < *(int *)(param_1 + 0x1448)) {
      do {
        FUN_1e5dcfe2000(*(undefined8 *)(*(longlong *)(param_1 + 0x1450) + uVar3));
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        *(undefined8 *)(uVar3 + *(longlong *)(param_1 + 0x1450)) = 0;
        uVar3 = uVar3 + 8;
      } while ((int)uVar1 < *(int *)(param_1 + 0x1448));
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1450));
    *(undefined8 *)(param_1 + 0x1450) = 0;
    *(undefined4 *)(param_1 + 0x1448) = 0;
  }
  return;
}

