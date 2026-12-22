/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce69a0
 * RVA: 0xE69A0
 * Ghidra symbol: FUN_1e5dcce69a0
 * Signature: undefined FUN_1e5dcce69a0(void)
 */

void FUN_1e5dcce69a0(undefined8 param_1,longlong param_2,longlong *param_3)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [56];
  undefined8 local_60;
  undefined1 local_58 [64];
  
  local_60 = 0;
  FUN_1e5dccd4630(local_98,param_3);
  local_b8 = *(undefined4 *)(param_2 + 0x18);
  uStack_b4 = *(undefined4 *)(param_2 + 0x1c);
  uStack_b0 = *(undefined4 *)(param_2 + 0x20);
  uStack_ac = *(undefined4 *)(param_2 + 0x24);
  local_a8 = *(undefined4 *)(param_2 + 0x28);
  uStack_a4 = *(undefined4 *)(param_2 + 0x2c);
  uStack_a0 = *(undefined4 *)(param_2 + 0x30);
  uStack_9c = *(undefined4 *)(param_2 + 0x34);
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0xf;
  uVar4 = FUN_1e5dccfe360(local_58,&local_b8);
  FUN_1e5dcce6410(param_1,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),uVar4,
                  local_98);
  FUN_1e5dcc10ce0(param_2 + 0x18);
  plVar3 = *(longlong **)(param_2 + 8);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar3 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  plVar3 = (longlong *)param_3[7];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != param_3);
    param_3[7] = 0;
  }
  return;
}

