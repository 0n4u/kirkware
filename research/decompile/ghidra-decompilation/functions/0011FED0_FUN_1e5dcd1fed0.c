/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1fed0
 * RVA: 0x11FED0
 * Ghidra symbol: FUN_1e5dcd1fed0
 * Signature: undefined FUN_1e5dcd1fed0(void)
 */

void FUN_1e5dcd1fed0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 local_c8 [24];
  undefined8 *local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  longlong local_98;
  undefined1 local_90 [24];
  undefined8 *local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [24];
  undefined8 *local_40;
  longlong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [24];
  
  plVar1 = (longlong *)*param_1;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)*plVar1);
  lVar2 = *plVar1;
  lVar3 = *(longlong *)(lVar2 + 0x10);
  if (lVar3 != 0) {
    if (*(longlong **)(lVar2 + 0x28) == (longlong *)0x0) {
      *(longlong *)(lVar2 + 0x20) = lVar3;
    }
    else {
      **(longlong **)(lVar2 + 0x28) = lVar3;
    }
    *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(lVar2 + 0x18);
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined8 *)(lVar2 + 0x18) = 0;
  }
  lVar2 = *(longlong *)(*plVar1 + 0x20);
  *(bool *)(*plVar1 + 8) = lVar2 != 0;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)*plVar1);
  if (lVar2 != 0) {
    lVar2 = *param_1;
    if (*(longlong *)(lVar2 + 0x30) == 0) {
      local_b0 = (undefined8 *)0x0;
      lStack_a8 = 0;
      local_a0 = 0;
    }
    else {
      local_b0 = *(undefined8 **)(lVar2 + 0x28);
      local_a0 = *(undefined8 *)(lVar2 + 0x38);
      (*(code *)local_b0[1])(local_c8,lVar2 + 0x10);
    }
    local_98 = *(longlong *)(lVar2 + 0x40);
    if (lStack_a8 == 0) {
      FUN_1e5dccd6690(local_20);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccfe190(local_20);
    }
    pcVar4 = *(code **)(local_98 + 0x20);
    uVar6 = (*(code *)local_b0[3])(local_c8);
    (*pcVar4)(local_58,uVar6,&DAT_1e5dd267b60);
    puVar5 = local_40;
    if (local_38 == 0) {
      local_78 = (undefined8 *)0x0;
      lStack_70 = 0;
      local_68 = 0;
    }
    else {
      local_78 = local_40;
      local_68 = local_30;
      local_40 = (undefined8 *)0x0;
      local_30 = 0;
      (*(code *)puVar5[2])(local_90,local_58);
    }
    local_60 = local_28;
    FUN_1e5dcd1b040(local_90,*param_1);
    if (lStack_70 != 0) {
      (*(code *)*local_78)(local_90);
    }
    if (lStack_a8 != 0) {
      (*(code *)*local_b0)(local_c8);
    }
  }
  return;
}

