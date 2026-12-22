/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1103e0
 * RVA: 0x5103E0
 * Ghidra symbol: FUN_1e5dd1103e0
 * Signature: undefined FUN_1e5dd1103e0(void)
 */

void FUN_1e5dd1103e0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x88) != 1) {
      FUN_1e5dd107710(param_1 + 0x18);
      FUN_1e5dd107710(param_1 + 0x28);
      if (param_1 + 0x38 != 0) {
        FUN_1e5dd107710(param_1 + 0x38);
        FUN_1e5dd107710(param_1 + 0x48);
        FUN_1e5dd107710(param_1 + 0x58);
      }
      FUN_1e5dd107710(param_1 + 0x68);
      FUN_1e5dd107710(param_1 + 8);
    }
    if (((*(longlong *)(param_1 + 0xb0) != 0) && (*(longlong *)(param_1 + 0xb8) != 0)) &&
       (*(longlong *)(param_1 + 0xb0) != 0)) {
      uVar2 = 0;
      uVar3 = uVar2;
      if (*(longlong *)(param_1 + 0xb8) != 0) {
        do {
          lVar1 = *(longlong *)(param_1 + 0xb0) + uVar3;
          if (lVar1 != 0) {
            FUN_1e5dd107710(lVar1);
            FUN_1e5dd107710(lVar1 + 0x10);
            FUN_1e5dd107710(lVar1 + 0x20);
          }
          uVar2 = uVar2 + 1;
          uVar3 = uVar3 + 0x30;
        } while (uVar2 < *(ulonglong *)(param_1 + 0xb8));
      }
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0xb0));
    }
    FUN_1e5dd1016b0(param_1,0xc0);
  }
  return;
}

