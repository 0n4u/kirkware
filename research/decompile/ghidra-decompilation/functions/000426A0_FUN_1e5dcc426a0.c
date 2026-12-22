/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc426a0
 * RVA: 0x426A0
 * Ghidra symbol: FUN_1e5dcc426a0
 * Signature: undefined FUN_1e5dcc426a0(void)
 */

undefined1 *
FUN_1e5dcc426a0(undefined1 *param_1,undefined8 *param_2,longlong *param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *local_158;
  longlong local_150;
  undefined1 local_148 [56];
  undefined8 local_110;
  longlong local_108 [7];
  longlong *local_d0;
  undefined1 local_88 [24];
  undefined1 local_70 [88];
  
  *param_1 = 0;
  FUN_1e5dcc4a610(param_1 + 8,0);
  local_110 = 0;
  puVar1 = (undefined8 *)param_3[7];
  if (puVar1 != (undefined8 *)0x0) {
    local_110 = (**(code **)*puVar1)(puVar1,local_148);
  }
  plVar2 = param_2 + 2;
  puVar1 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar1 = (undefined8 *)*param_2;
    param_2 = (undefined8 *)*param_2;
  }
  local_150 = *plVar2 + (longlong)puVar1;
  local_158 = param_2;
  uVar3 = FUN_1e5dcc443e0(local_108,&local_158,local_148,param_4);
  FUN_1e5dcc44e30(uVar3);
  FUN_1e5dcc10ce0(local_70);
  FUN_1e5dcc10990(local_88);
  if (local_d0 != (longlong *)0x0) {
    (**(code **)(*local_d0 + 0x20))(local_d0,local_d0 != local_108);
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return param_1;
}

