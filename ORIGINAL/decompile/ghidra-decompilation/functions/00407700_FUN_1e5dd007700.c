/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd007700
 * RVA: 0x407700
 * Ghidra symbol: FUN_1e5dd007700
 * Signature: undefined FUN_1e5dd007700(void)
 */

void FUN_1e5dd007700(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(longlong *)(param_1 + 0x328) != 0) {
    local_28 = *(undefined4 *)(param_1 + 0xae0);
    uStack_24 = *(undefined4 *)(param_1 + 0xae4);
    uStack_20 = *(undefined4 *)(param_1 + 0xae8);
    uStack_1c = *(undefined4 *)(param_1 + 0xaec);
    local_18 = *(undefined4 *)param_2;
    uStack_14 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_10 = *(undefined4 *)(param_2 + 1);
    uStack_c = *(undefined4 *)((longlong)param_2 + 0xc);
    lVar3 = FUN_1e5dd010b70(&local_18,&local_28);
    if (2999 < lVar3) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      *(undefined8 *)(param_1 + 0xaf0) = *(undefined8 *)(param_1 + 0xad0);
      *(undefined8 *)(param_1 + 0xae0) = uVar1;
      *(undefined8 *)(param_1 + 0xae8) = uVar2;
    }
  }
  if (*(longlong *)(param_1 + 800) != 0) {
    local_18 = *(undefined4 *)(param_1 + 0xab0);
    uStack_14 = *(undefined4 *)(param_1 + 0xab4);
    uStack_10 = *(undefined4 *)(param_1 + 0xab8);
    uStack_c = *(undefined4 *)(param_1 + 0xabc);
    local_28 = *(undefined4 *)param_2;
    uStack_24 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_20 = *(undefined4 *)(param_2 + 1);
    uStack_1c = *(undefined4 *)((longlong)param_2 + 0xc);
    lVar3 = FUN_1e5dd010b70(&local_28,&local_18);
    if (2999 < lVar3) {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      *(undefined8 *)(param_1 + 0xac0) = *(undefined8 *)(param_1 + 0xaa0);
      *(undefined8 *)(param_1 + 0xab0) = uVar1;
      *(undefined8 *)(param_1 + 0xab8) = uVar2;
    }
  }
  return;
}

