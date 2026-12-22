/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd21620
 * RVA: 0x121620
 * Ghidra symbol: FUN_1e5dcd21620
 * Signature: undefined FUN_1e5dcd21620(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd2174c) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd2175d) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd2176f) */

longlong FUN_1e5dcd21620(longlong param_1,longlong param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined1 local_68 [24];
  undefined8 *local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_50 = (undefined8 *)0x0;
    lStack_48 = 0;
    local_40 = 0;
  }
  else {
    local_50 = *(undefined8 **)(param_2 + 0x20);
    local_40 = *(undefined8 *)(param_2 + 0x30);
    (*(code *)local_50[1])(local_68,param_2 + 8);
  }
  puVar5 = local_50;
  local_38 = *(undefined ***)(param_2 + 0x38);
  if (*(longlong *)(param_2 + 0x48) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x48) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_30 = *(undefined8 *)(param_2 + 0x40);
  uStack_28 = *(undefined8 *)(param_2 + 0x48);
  if (lStack_48 == 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  else {
    *(undefined8 **)(param_1 + 0x20) = local_50;
    *(undefined8 *)(param_1 + 0x30) = local_40;
    local_50 = (undefined8 *)0x0;
    local_40 = 0;
    (*(code *)puVar5[2])(param_1 + 8,local_68);
    lStack_48 = 0;
  }
  *(undefined ***)(param_1 + 0x38) = local_38;
  *(undefined8 *)(param_1 + 0x40) = local_30;
  *(undefined8 *)(param_1 + 0x48) = uStack_28;
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (*(longlong *)(param_2 + 0x60) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x60) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  uVar2 = *(undefined4 *)(param_2 + 0x6c);
  uVar3 = *(undefined4 *)(param_2 + 0x70);
  uVar4 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  *(undefined4 *)(param_1 + 0x74) = uVar4;
  uStack_28 = 0;
  local_30 = 0;
  local_38 = &PTR_FUN_1e5dd266df0;
  if (lStack_48 != 0) {
    (*(code *)*local_50)(local_68);
  }
  return param_1;
}

