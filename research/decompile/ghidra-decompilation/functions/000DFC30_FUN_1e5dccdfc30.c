/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdfc30
 * RVA: 0xDFC30
 * Ghidra symbol: FUN_1e5dccdfc30
 * Signature: undefined FUN_1e5dccdfc30(void)
 */

undefined8 * FUN_1e5dccdfc30(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_res8 [4];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48 [7];
  longlong *local_10;
  
  FUN_1e5dccdfb60(&local_68);
  if (param_1 != &local_68) {
    uVar1 = *param_1;
    uVar2 = param_1[2];
    *param_1 = local_68;
    uVar3 = param_1[1];
    param_1[1] = local_60;
    param_1[2] = local_58;
    local_68 = uVar1;
    local_60 = uVar3;
    local_58 = uVar2;
  }
  uVar1 = param_1[3];
  param_1[3] = local_50;
  local_50 = uVar1;
  FUN_1e5dcd0de80(param_1 + 4,local_48);
  if (local_10 != (longlong *)0x0) {
    local_res8[0] = &local_68;
    FUN_1e5dccfe410(local_res8);
    if (local_10 != (longlong *)0x0) {
      (**(code **)(*local_10 + 0x20))(local_10,local_10 != local_48);
      local_10 = (longlong *)0x0;
    }
  }
  FUN_1e5dcd040b0(&local_68);
  return param_1;
}

