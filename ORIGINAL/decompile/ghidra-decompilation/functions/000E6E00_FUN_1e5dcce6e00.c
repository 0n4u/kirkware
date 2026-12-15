/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6e00
 * RVA: 0xE6E00
 * Ghidra symbol: FUN_1e5dcce6e00
 * Signature: undefined FUN_1e5dcce6e00(void)
 */

undefined8 * FUN_1e5dcce6e00(undefined8 *param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  *param_1 = param_3;
  param_1[8] = 0;
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    if (plVar1 == param_2) {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 1);
      param_1[8] = uVar2;
      plVar1 = (longlong *)param_2[7];
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
        param_2[7] = 0;
        return param_1;
      }
    }
    else {
      param_1[8] = plVar1;
      param_2[7] = 0;
    }
  }
  return param_1;
}

