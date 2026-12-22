/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1a240
 * RVA: 0x11A240
 * Ghidra symbol: FUN_1e5dcd1a240
 * Signature: undefined FUN_1e5dcd1a240(void)
 */

void FUN_1e5dcd1a240(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_288 [24];
  undefined8 *local_270;
  longlong lStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  longlong *plStack_248;
  undefined1 local_240 [8];
  undefined1 local_238 [72];
  undefined8 local_1f0;
  undefined8 local_1e8;
  longlong *local_1e0;
  undefined1 local_1d8 [8];
  longlong *local_1d0;
  undefined1 local_1c8 [56];
  undefined4 local_190;
  undefined1 local_188 [8];
  undefined1 local_180 [96];
  undefined1 local_120 [264];
  
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_270 = (undefined8 *)0x0;
    lStack_268 = 0;
    local_260 = 0;
  }
  else {
    local_270 = *(undefined8 **)(param_2 + 0x20);
    local_260 = *(undefined8 *)(param_2 + 0x30);
    (*(code *)local_270[1])(local_288,param_2 + 8);
  }
  local_258 = *(undefined8 *)(param_2 + 0x38);
  if (*(longlong *)(param_2 + 0x48) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x48) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_250 = *(undefined8 *)(param_2 + 0x40);
  plStack_248 = *(longlong **)(param_2 + 0x48);
  plVar4 = (longlong *)*param_1;
  FUN_1e5dcd13130(local_238,local_288);
  local_1f0 = *(undefined8 *)(param_2 + 0x50);
  local_1e8 = *(undefined8 *)(param_2 + 0x58);
  local_1e0 = *(longlong **)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  local_1d0 = plVar4;
  FUN_1e5dcd21540(local_1c8,param_3);
  local_190 = 0;
  FUN_1e5dcd20070(local_188,local_240);
  plVar4 = local_1d0;
  local_190 = 1;
  uVar6 = FUN_1e5dcd21460(local_1c8,local_120,0x10000);
  FUN_1e5dcd22130(*plVar4 + 0x28,plVar4 + 1,uVar6,0,local_1d8,plVar4 + 0xd);
  FUN_1e5dcd13390(local_180);
  FUN_1e5dcc20360(local_1c8);
  plVar4 = local_1e0;
  if (local_1e0 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_1e0 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_1e0)(local_1e0);
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  FUN_1e5dcd0dd80(local_238);
  plVar4 = plStack_248;
  if (plStack_248 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_248 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plStack_248)(plStack_248);
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  if (lStack_268 != 0) {
    (*(code *)*local_270)(local_288);
  }
  return;
}

