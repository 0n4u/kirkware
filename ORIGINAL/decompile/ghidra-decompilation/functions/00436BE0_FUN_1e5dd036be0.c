/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036be0
 * RVA: 0x436BE0
 * Ghidra symbol: FUN_1e5dd036be0
 * Signature: undefined FUN_1e5dd036be0(void)
 */

undefined4 FUN_1e5dd036be0(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    return 1;
  }
  local_28 = (undefined4)param_2[4];
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_20 = (undefined4)param_2[5];
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  uStack_10 = 0xffffffff;
  uStack_c = 0;
  lVar1 = FUN_1e5dd010c40(&local_18,&local_28);
  if (lVar1 == 0) {
    if ((longlong *)param_2[2] == param_2) {
      return 3;
    }
    *(longlong **)(param_2[3] + 0x10) = (longlong *)param_2[2];
    *(longlong *)(param_2[2] + 0x18) = param_2[3];
    param_2[2] = (longlong)param_2;
    *param_3 = param_1;
    return 0;
  }
  local_18 = (undefined4)param_2[4];
  uStack_14 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_10 = (undefined4)param_2[5];
  uStack_c = *(undefined4 *)((longlong)param_2 + 0x2c);
  plVar2 = (longlong *)FUN_1e5dd036870(&local_18,param_1);
  if (plVar2 != param_2) {
    return 2;
  }
  plVar3 = (longlong *)plVar2[2];
  if (plVar3 == plVar2) {
    if (*plVar2 == 0) {
      plVar3 = (longlong *)plVar2[1];
    }
    else {
      local_18 = (undefined4)param_2[4];
      uStack_14 = *(undefined4 *)((longlong)param_2 + 0x24);
      uStack_10 = (undefined4)param_2[5];
      uStack_c = *(undefined4 *)((longlong)param_2 + 0x2c);
      plVar3 = (longlong *)FUN_1e5dd036870(&local_18);
      plVar3[1] = plVar2[1];
    }
  }
  else {
    lVar1 = plVar2[5];
    plVar3[4] = plVar2[4];
    plVar3[5] = lVar1;
    plVar3[1] = plVar2[1];
    *plVar3 = *plVar2;
    plVar3[3] = plVar2[3];
    *(longlong **)(plVar2[3] + 0x10) = plVar3;
  }
  *param_3 = (longlong)plVar3;
  return 0;
}

