/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011410
 * RVA: 0x411410
 * Ghidra symbol: FUN_1e5dd011410
 * Signature: undefined FUN_1e5dd011410(void)
 */

void FUN_1e5dd011410(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_1 != (longlong *)0x0) {
    uVar4 = 0;
    uVar5 = uVar4;
    if (param_1[1] != 0) {
      do {
        lVar1 = *param_1;
        FUN_1e5dcffdba0(lVar1 + 0x20 + uVar5,0);
        if (*(longlong *)(uVar5 + 0x40 + lVar1) != 0) {
          pcVar2 = *(code **)(uVar5 + lVar1 + 0x48);
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)();
          }
          *(undefined8 *)(uVar5 + 0x40 + lVar1) = 0;
        }
        uVar3 = *(undefined8 *)(uVar5 + 8 + lVar1);
        *(undefined8 *)(uVar5 + lVar1 + 0x48) = 0;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar3);
        *(undefined8 *)(uVar5 + 8 + lVar1) = 0;
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(uVar5 + lVar1));
        *(undefined8 *)(uVar5 + lVar1) = 0;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(uVar5 + 0x98 + lVar1) = 0;
        *(undefined1 *)(uVar5 + 0x9c + lVar1) = 0;
        uVar5 = uVar5 + 0xa0;
      } while (uVar4 < (ulonglong)param_1[1]);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  }
  return;
}

