/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40980
 * RVA: 0x240980
 * Ghidra symbol: FUN_1e5dce40980
 * Signature: undefined FUN_1e5dce40980(void)
 */

void FUN_1e5dce40980(undefined4 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *local_28;
  undefined4 *puStack_20;
  
  uVar5 = (longlong)param_2 - (longlong)param_1;
  while( true ) {
    if ((longlong)(uVar5 & 0xfffffffffffffff0) < 0x201) {
      FUN_1e5dce416f0(param_1,param_2,param_4);
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dce41bd0(&local_28,param_1,param_2,param_4);
    puVar4 = puStack_20;
    puVar6 = local_28;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)local_28 - (longlong)param_1 & 0xfffffffffffffff0U) <
        (longlong)((longlong)param_2 - (longlong)puStack_20 & 0xfffffffffffffff0U)) {
      FUN_1e5dce40980(param_1,local_28,param_3,param_4);
      puVar6 = param_2;
      param_1 = puVar4;
    }
    else {
      FUN_1e5dce40980(puStack_20,param_2,param_3,param_4);
    }
    uVar5 = (longlong)puVar6 - (longlong)param_1;
    param_2 = puVar6;
  }
  FUN_1e5dce418f0(param_1,param_2,param_4);
  uVar5 = (longlong)param_2 - (longlong)param_1;
  while (0x1f < (longlong)(uVar5 & 0xfffffffffffffff0)) {
    puVar6 = param_2 + -2;
    local_28 = (undefined8 *)*puVar6;
    puStack_20 = (undefined4 *)param_2[-1];
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)puVar6 = *param_1;
    *(undefined4 *)((longlong)param_2 + -0xc) = uVar1;
    *(undefined4 *)(param_2 + -1) = uVar2;
    *(undefined4 *)((longlong)param_2 + -4) = uVar3;
    FUN_1e5dce43270(param_1,0,(longlong)puVar6 - (longlong)param_1 >> 4,&local_28,param_4);
    param_2 = puVar6;
    uVar5 = (longlong)puVar6 - (longlong)param_1;
  }
  return;
}

