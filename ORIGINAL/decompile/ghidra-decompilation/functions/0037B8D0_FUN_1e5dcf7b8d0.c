/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7b8d0
 * RVA: 0x37B8D0
 * Ghidra symbol: FUN_1e5dcf7b8d0
 * Signature: undefined FUN_1e5dcf7b8d0(void)
 */

void FUN_1e5dcf7b8d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar5;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    uVar4 = 0;
    uVar5 = uVar4;
    if (0 < *(int *)(param_1 + 0x38)) {
      do {
        plVar1 = *(longlong **)(uVar5 + *(longlong *)(param_1 + 0x40));
        lVar2 = *(longlong *)(*plVar1 + 0x98);
        if (*(code **)(plVar1[2] + 0x10) != (code *)0x0) {
          (**(code **)(plVar1[2] + 0x10))(plVar1);
        }
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(lVar2 + 0x10))(lVar2,plVar1);
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
        *(undefined8 *)(uVar5 + *(longlong *)(param_1 + 0x40)) = 0;
        uVar5 = uVar5 + 8;
      } while ((int)uVar3 < *(int *)(param_1 + 0x38));
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      (**(code **)(param_2 + 0x10))(param_2);
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}

