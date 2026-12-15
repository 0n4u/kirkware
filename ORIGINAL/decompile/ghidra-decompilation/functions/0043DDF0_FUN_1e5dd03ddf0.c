/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03ddf0
 * RVA: 0x43DDF0
 * Ghidra symbol: FUN_1e5dd03ddf0
 * Signature: undefined FUN_1e5dd03ddf0(void)
 */

undefined4
FUN_1e5dd03ddf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,longlong param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  
  uVar2 = FUN_1e5dcfe84e0(param_3);
  plVar3 = (longlong *)FUN_1e5dd03dc80(param_1,param_2,uVar2);
  if (plVar3 == (longlong *)0x0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = FUN_1e5dcfe84e0(param_5);
    (**(code **)(*plVar3 + 8))(plVar3[1],param_4,uVar2);
    lVar1 = *plVar3;
    if (param_6 == 0) {
      param_6 = (ulonglong)*(uint *)(lVar1 + 0x18) + plVar3[2];
    }
    (**(code **)(lVar1 + 0x10))(param_6,plVar3[1]);
    (**(code **)(lVar1 + 8))(plVar3[2],param_6,*(undefined4 *)(lVar1 + 0x20));
    (**(code **)(lVar1 + 0x10))(param_6,plVar3[2]);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar3);
    uVar2 = 0;
  }
  return uVar2;
}

