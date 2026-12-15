/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdfb60
 * RVA: 0xDFB60
 * Ghidra symbol: FUN_1e5dccdfb60
 * Signature: undefined FUN_1e5dccdfb60(void)
 */

undefined8 * FUN_1e5dccdfb60(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong local_48 [7];
  longlong *local_10;
  
  uVar2 = *param_2;
  plVar1 = param_2 + 4;
  uVar3 = param_2[2];
  uVar4 = param_2[1];
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  param_1[3] = param_2[3];
  param_1[0xb] = 0;
  FUN_1e5dccd4630(param_1 + 4,plVar1);
  local_10 = (longlong *)0x0;
  if (plVar1 != local_48) {
    plVar5 = (longlong *)param_2[0xb];
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x20))(plVar5,plVar5 != plVar1);
      param_2[0xb] = 0;
    }
    FUN_1e5dccd4630(plVar1,local_48);
  }
  if (local_10 != (longlong *)0x0) {
    (**(code **)(*local_10 + 0x20))(local_10,local_10 != local_48);
  }
  param_2[3] = 0;
  return param_1;
}

