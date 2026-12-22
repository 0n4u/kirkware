/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3c4f0
 * RVA: 0x23C4F0
 * Ghidra symbol: FUN_1e5dce3c4f0
 * Signature: undefined FUN_1e5dce3c4f0(void)
 */

void FUN_1e5dce3c4f0(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 local_18 [16];
  
  FUN_1e5dce08800(&DAT_1e5dd2700d0,&DAT_1e5dd270ba4);
  puVar4 = &DAT_1e5dd26ce10;
  if (*(char *)(param_1 + 0x10) != '\0') {
    puVar4 = &DAT_1e5dd26ce14;
  }
  FUN_1e5dce08800("    Active: %s",puVar4);
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 == (longlong *)0x0) {
    uVar6 = 0;
  }
  else {
    puVar2 = (undefined8 *)(**(code **)(*plVar1 + 8))(plVar1,local_18);
    uVar6 = *puVar2;
  }
  plVar1 = *(longlong **)(param_1 + 0x18);
  if (plVar1 == (longlong *)0x0) {
    puVar5 = &DAT_1e5dd243c45;
  }
  else {
    lVar3 = (**(code **)(*plVar1 + 0x68))(plVar1);
    if (lVar3 == 0) {
      lVar3 = (**(code **)(*plVar1 + 0x70))(plVar1);
      if (lVar3 == 0) {
        lVar3 = (**(code **)(*plVar1 + 0x78))(plVar1);
        puVar5 = &DAT_1e5dd267ef0;
        if (lVar3 == 0) {
          puVar5 = &DAT_1e5dd243c45;
        }
      }
      else {
        puVar5 = &DAT_1e5dd270bc8;
      }
    }
    else {
      puVar5 = &DAT_1e5dd2700c0;
    }
  }
  FUN_1e5dce08800("    Node: %s (%p)",puVar5,uVar6);
  return;
}

