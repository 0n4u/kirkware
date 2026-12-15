/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10a410
 * RVA: 0x50A410
 * Ghidra symbol: FUN_1e5dd10a410
 * Signature: undefined FUN_1e5dd10a410(void)
 */

ulonglong FUN_1e5dd10a410(undefined8 *param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  
  uVar3 = (ulonglong)*(ushort *)((longlong)param_2 + 10);
  if (uVar3 != 0) {
    plVar4 = (longlong *)(*param_2 + (uVar3 - 1) * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if ((param_3 == 0) || (uVar3 == 0)) {
    uVar2 = FUN_1e5dd10a240(param_1,0);
  }
  else {
    uVar1 = FUN_1e5dd108180(param_1,uVar3 + 1);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      uVar1 = FUN_1e5dd1054c0(param_1,param_2);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        FUN_1e5dd1297c0(*param_1,*(undefined2 *)((longlong)param_1 + 10),*param_2,uVar3,param_3 + -1
                       );
      }
    }
  }
  return uVar2;
}

