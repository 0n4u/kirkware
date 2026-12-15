/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036ad0
 * RVA: 0x436AD0
 * Ghidra symbol: FUN_1e5dd036ad0
 * Signature: undefined FUN_1e5dd036ad0(void)
 */

undefined8 * FUN_1e5dd036ad0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar3 = (undefined8 *)0x0;
  if (param_2 != 0) {
    local_28 = *(undefined4 *)param_1;
    uStack_24 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_20 = *(undefined4 *)(param_1 + 1);
    uStack_1c = *(undefined4 *)((longlong)param_1 + 0xc);
    puVar3 = (undefined8 *)FUN_1e5dd036870(&local_28);
    local_18 = *(undefined4 *)param_1;
    uStack_14 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_10 = *(undefined4 *)(param_1 + 1);
    uStack_c = *(undefined4 *)((longlong)param_1 + 0xc);
    local_28 = *(undefined4 *)(puVar3 + 4);
    uStack_24 = *(undefined4 *)((longlong)puVar3 + 0x24);
    uStack_20 = *(undefined4 *)(puVar3 + 5);
    uStack_1c = *(undefined4 *)((longlong)puVar3 + 0x2c);
    lVar4 = FUN_1e5dd010c40(&local_18,&local_28);
    if (lVar4 == 0) {
      param_3[2] = puVar3;
      param_3[4] = 0xffffffffffffffff;
      param_3[5] = 0xffffffff;
      param_3[3] = puVar3[3];
      *(undefined8 **)(puVar3[3] + 0x10) = param_3;
      puVar3[3] = param_3;
      return puVar3;
    }
  }
  if (puVar3 == (undefined8 *)0x0) {
    param_3[1] = 0;
    *param_3 = 0;
  }
  else {
    local_18 = *(undefined4 *)(puVar3 + 4);
    uStack_14 = *(undefined4 *)((longlong)puVar3 + 0x24);
    uStack_10 = *(undefined4 *)(puVar3 + 5);
    uStack_c = *(undefined4 *)((longlong)puVar3 + 0x2c);
    local_28 = *(undefined4 *)param_1;
    uStack_24 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_20 = *(undefined4 *)(param_1 + 1);
    uStack_1c = *(undefined4 *)((longlong)param_1 + 0xc);
    lVar4 = FUN_1e5dd010c40(&local_28,&local_18);
    if (lVar4 < 0) {
      *param_3 = *puVar3;
      param_3[1] = puVar3;
      *puVar3 = 0;
    }
    else {
      param_3[1] = puVar3[1];
      *param_3 = puVar3;
      puVar3[1] = 0;
    }
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  param_3[2] = param_3;
  param_3[4] = uVar1;
  param_3[5] = uVar2;
  param_3[3] = param_3;
  return param_3;
}

