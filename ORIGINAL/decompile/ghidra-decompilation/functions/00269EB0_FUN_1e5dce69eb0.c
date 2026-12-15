/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce69eb0
 * RVA: 0x269EB0
 * Ghidra symbol: FUN_1e5dce69eb0
 * Signature: undefined FUN_1e5dce69eb0(void)
 */

void FUN_1e5dce69eb0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  *(undefined2 *)((longlong)param_1 + 0x79) = 0;
  param_1[0xb] = *(undefined8 *)(*(longlong *)param_1[9] + 0x48);
  FUN_1e5dce6c090(param_1[2],param_1[5]);
  param_1[6] = param_1[5];
  FUN_1e5dce6ad00(param_1);
  if (((*(char *)((longlong)param_1 + 0x7a) == '\0') &&
      (*(char *)((longlong)param_1 + 0x79) != '\0')) && ((*(uint *)(param_1 + 0xc) & 0x2000) != 0))
  {
    plVar1 = (longlong *)param_1[2];
    lVar2 = param_1[4];
    *(undefined1 *)((longlong)param_1 + 0x7a) = 1;
    *(longlong *)(*plVar1 + 0x38) = lVar2;
    *(undefined1 *)(*plVar1 + 0x40) = 0;
    *(longlong *)*plVar1 = lVar2;
    plVar3 = (longlong *)*plVar1;
    *(bool *)(plVar3 + 2) = *plVar3 != plVar3[1];
    plVar1[4] = lVar2;
    plVar1[5] = lVar2;
    *(undefined1 *)(plVar1 + 6) = 0;
    *(undefined1 *)((longlong)plVar1 + 0x4c) = 0;
    param_1[5] = param_1[4];
    if ((*(uint *)(param_1 + 0xc) & 0x20000) != 0) {
      FUN_1e5dce6aaf0(*param_1,param_1[2]);
    }
  }
  if (*(char *)((longlong)param_1 + 0x7a) == '\0') {
    param_1[5] = param_1[6];
  }
  return;
}

