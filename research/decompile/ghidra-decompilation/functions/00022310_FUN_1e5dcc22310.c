/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22310
 * RVA: 0x22310
 * Ghidra symbol: FUN_1e5dcc22310
 * Signature: undefined FUN_1e5dcc22310(void)
 */

void FUN_1e5dcc22310(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  *param_1 = &PTR_FUN_1e5dd244c60;
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    param_1[2] = 0;
    plVar2 = (longlong *)param_1[4];
    if ((ulonglong)plVar2[3] < 0x10) {
      lVar4 = plVar2[2] + (longlong)plVar2;
      plVar3 = plVar2;
    }
    else {
      lVar4 = *plVar2 + plVar2[2];
      plVar3 = (longlong *)*plVar2;
    }
    FUN_1e5dcc20e50(plVar2,lVar4 - (longlong)plVar3,param_1 + 5,
                    (longlong)param_1 + (lVar1 - (longlong)(param_1 + 5)) + 0x28);
    param_1[4] = plVar2;
  }
  return;
}

