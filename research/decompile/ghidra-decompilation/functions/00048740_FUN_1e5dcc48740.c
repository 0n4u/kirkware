/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc48740
 * RVA: 0x48740
 * Ghidra symbol: FUN_1e5dcc48740
 * Signature: undefined FUN_1e5dcc48740(void)
 */

undefined8 *
FUN_1e5dcc48740(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined1 local_res20 [8];
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x15] = 0;
  puVar1 = (undefined8 *)param_3[7];
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = (**(code **)*puVar1)(puVar1,param_1 + 0xe);
    param_1[0x15] = uVar3;
  }
  *(undefined1 *)(param_1 + 0x16) = param_4;
  *(undefined1 *)(param_1 + 0x17) = 9;
  FUN_1e5dcc4a610(param_1 + 0x18,9);
  local_res20[0] = 1;
  FUN_1e5dcc4ad50(param_1 + 4,local_res20);
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return param_1;
}

