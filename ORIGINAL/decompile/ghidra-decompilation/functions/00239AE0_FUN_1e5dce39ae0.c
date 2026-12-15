/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce39ae0
 * RVA: 0x239AE0
 * Ghidra symbol: FUN_1e5dce39ae0
 * Signature: undefined FUN_1e5dce39ae0(void)
 */

void FUN_1e5dce39ae0(longlong *param_1,float param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  float fVar5;
  longlong *local_res8;
  
  if ((int)param_1[2] == 0) {
    lVar1 = param_1[1];
    *(undefined4 *)(param_1 + 2) = 1;
    lVar3 = thunk_FUN_1e5dd09e960
                      (*(undefined8 *)(lVar1 + 0x2f8),*(undefined8 *)(lVar1 + 0x300),param_1);
    if (lVar3 != *(longlong *)(lVar1 + 0x300)) {
      FUN_1e5dd16b4d0(lVar3,lVar3 + 8,*(longlong *)(lVar1 + 0x300) - (lVar3 + 8));
      *(longlong *)(lVar1 + 0x300) = *(longlong *)(lVar1 + 0x300) + -8;
    }
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  plVar4 = param_1 + 2;
  fVar5 = 0.0;
  if (0.0 <= param_2) {
    fVar5 = param_2;
  }
  param_1[2] = 0;
  *(float *)(param_1 + 3) = fVar5;
  (**(code **)(*param_1 + 8))(param_1);
  lVar1 = param_1[1];
  puVar2 = *(undefined8 **)(lVar1 + 0x300);
  local_res8 = param_1;
  if (puVar2 == *(undefined8 **)(lVar1 + 0x308)) {
    FUN_1e5dcc20bc0(lVar1 + 0x2f8,puVar2,&local_res8);
  }
  else {
    *puVar2 = param_1;
    *(longlong *)(lVar1 + 0x300) = *(longlong *)(lVar1 + 0x300) + 8;
  }
  if (((fVar5 == 0.0) && ((int)*plVar4 == 0)) &&
     ((**(code **)(*param_1 + 0x10))(param_1), (int)*plVar4 == 0)) {
    *(int *)plVar4 = 1;
    lVar1 = param_1[1];
    lVar3 = thunk_FUN_1e5dd09e960
                      (*(undefined8 *)(lVar1 + 0x2f8),*(undefined8 *)(lVar1 + 0x300),param_1);
    if (lVar3 != *(longlong *)(lVar1 + 0x300)) {
      FUN_1e5dd16b4d0(lVar3,lVar3 + 8,*(longlong *)(lVar1 + 0x300) - (lVar3 + 8));
      *(longlong *)(lVar1 + 0x300) = *(longlong *)(lVar1 + 0x300) + -8;
    }
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  return;
}

