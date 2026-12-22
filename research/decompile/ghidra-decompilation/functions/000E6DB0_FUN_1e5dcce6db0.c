/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6db0
 * RVA: 0xE6DB0
 * Ghidra symbol: FUN_1e5dcce6db0
 * Signature: undefined FUN_1e5dcce6db0(void)
 */

undefined8 * FUN_1e5dcce6db0(undefined8 *param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  *param_1 = param_3;
  FUN_1e5dcc49110(param_1 + 1);
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return param_1;
}

