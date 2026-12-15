/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf61730
 * RVA: 0x361730
 * Ghidra symbol: FUN_1e5dcf61730
 * Signature: undefined FUN_1e5dcf61730(void)
 */

undefined8 *
FUN_1e5dcf61730(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong local_30 [4];
  undefined8 *local_10;
  
  local_10 = param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  if ((((byte)*(uint *)(param_1 + 0x88) & 0x22) == 2) ||
     (uVar1 = **(ulonglong **)(param_1 + 0x58), uVar1 == 0)) {
    if (((*(uint *)(param_1 + 0x88) & 4) == 0) &&
       (param_4 = **(longlong **)(param_1 + 0x50), param_4 != 0)) {
      lVar3 = **(longlong **)(param_1 + 0x30);
      lVar4 = (**(int **)(param_1 + 0x68) + param_4) - lVar3;
    }
    else {
      lVar4 = 0;
      lVar3 = 0;
    }
  }
  else {
    lVar3 = **(longlong **)(param_1 + 0x38);
    local_30[0] = uVar1;
    puVar2 = local_30;
    if (uVar1 < *(ulonglong *)(param_1 + 0x80)) {
      puVar2 = (ulonglong *)(param_1 + 0x80);
    }
    lVar4 = *puVar2 - lVar3;
  }
  if (lVar3 != 0) {
    FUN_1e5dcc2a700(param_2,lVar3,lVar4,param_4,2);
  }
  return param_2;
}

