/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00e7b0
 * RVA: 0x40E7B0
 * Ghidra symbol: FUN_1e5dd00e7b0
 * Signature: undefined FUN_1e5dd00e7b0(void)
 */

void FUN_1e5dd00e7b0(longlong param_1,undefined8 param_2)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 0x40);
  if (plVar2[1] != 0) {
    (**(code **)(DAT_1e5dd3e4128 + 0x48))();
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar2[1]);
    plVar2[1] = 0;
  }
  if (*plVar2 != 0) {
    FUN_1e5dd0115b0(param_2);
    lVar3 = *plVar2;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x28);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(DAT_1e5dd3e4128 + 0x20))(lVar3);
        if (*(longlong *)(lVar3 + 0x18) != 0) {
          thunk_FUN_1e5dd0e06e0();
          *(undefined8 *)(lVar3 + 0x18) = 0;
        }
        if (*(HCERTSTORE *)(lVar3 + 0x20) != (HCERTSTORE)0x0) {
          CertCloseStore(*(HCERTSTORE *)(lVar3 + 0x20),0);
          *(undefined8 *)(lVar3 + 0x20) = 0;
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
      }
    }
    FUN_1e5dd0115e0(param_2);
    *plVar2 = 0;
  }
  if (plVar2[9] != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    plVar2[9] = 0;
    plVar2[5] = 0;
    plVar2[7] = 0;
    *(undefined1 *)(plVar2 + 0xb) = 0;
  }
  if (plVar2[10] != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)();
    plVar2[10] = 0;
    plVar2[6] = 0;
    plVar2[8] = 0;
  }
  return;
}

