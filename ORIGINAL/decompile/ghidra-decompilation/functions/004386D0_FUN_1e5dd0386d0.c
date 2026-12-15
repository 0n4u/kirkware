/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0386d0
 * RVA: 0x4386D0
 * Ghidra symbol: FUN_1e5dd0386d0
 * Signature: undefined FUN_1e5dd0386d0(void)
 */

undefined8 FUN_1e5dd0386d0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = FUN_1e5dcfe99d0("%s/%s",param_1,param_2);
  if (lVar1 != 0) {
    lVar2 = FUN_1e5dcfe7d20(lVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    if (lVar2 != 0) {
      uVar3 = (*(code *)PTR_FUN_1e5dd2f6dc0)(lVar2);
      thunk_FUN_1e5dd0e06e0(lVar2);
      return uVar3;
    }
  }
  return 0;
}

