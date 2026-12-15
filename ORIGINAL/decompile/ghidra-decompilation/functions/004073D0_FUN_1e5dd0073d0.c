/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0073d0
 * RVA: 0x4073D0
 * Ghidra symbol: FUN_1e5dd0073d0
 * Signature: undefined FUN_1e5dd0073d0(void)
 */

void FUN_1e5dd0073d0(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  switch(param_2) {
  case 1:
    uVar2 = *param_3;
    uVar3 = param_3[1];
    *(undefined8 *)(param_1 + 0xb18) = 0;
    *(undefined8 *)(param_1 + 0xb78) = uVar2;
    *(undefined8 *)(param_1 + 0xb80) = uVar3;
    *(undefined8 *)(param_1 + 0xb88) = uVar2;
    *(undefined8 *)(param_1 + 0xb90) = uVar3;
    return;
  case 2:
    uVar2 = *param_3;
    uVar3 = param_3[1];
    *(undefined1 *)(param_1 + 0xc3d) = 0;
    *(undefined8 *)(param_1 + 0xb68) = uVar2;
    *(undefined8 *)(param_1 + 0xb70) = uVar3;
    return;
  case 3:
    local_28 = *(undefined4 *)(param_1 + 0xb88);
    uStack_24 = *(undefined4 *)(param_1 + 0xb8c);
    uStack_20 = *(undefined4 *)(param_1 + 0xb90);
    uStack_1c = *(undefined4 *)(param_1 + 0xb94);
    local_18 = *(undefined4 *)param_3;
    uStack_14 = *(undefined4 *)((longlong)param_3 + 4);
    uStack_10 = *(undefined4 *)(param_3 + 1);
    uStack_c = *(undefined4 *)((longlong)param_3 + 0xc);
    lVar4 = FUN_1e5dd010c40(&local_18,&local_28);
    *(longlong *)(param_1 + 0xb18) = *(longlong *)(param_1 + 0xb18) + lVar4;
    return;
  case 4:
    lVar4 = 0xb20;
    break;
  case 5:
    lVar4 = 0xb28;
    break;
  case 6:
    lVar4 = 0xb30;
    break;
  case 7:
    lVar4 = 0xb38;
    break;
  case 8:
    if (*(char *)(param_1 + 0xc3d) != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0xc3d) = 1;
    lVar4 = 0xb48;
    break;
  case 9:
    lVar4 = 0xb40;
    break;
  case 10:
    uVar2 = param_3[1];
    *(undefined8 *)(param_1 + 0xb98) = *param_3;
    *(undefined8 *)(param_1 + 0xba0) = uVar2;
    return;
  case 0xb:
    local_18 = *(undefined4 *)(param_1 + 0xb58);
    uStack_14 = *(undefined4 *)(param_1 + 0xb5c);
    uStack_10 = *(undefined4 *)(param_1 + 0xb60);
    uStack_c = *(undefined4 *)(param_1 + 0xb64);
    local_28 = *(undefined4 *)param_3;
    uStack_24 = *(undefined4 *)((longlong)param_3 + 4);
    uStack_20 = *(undefined4 *)(param_3 + 1);
    uStack_1c = *(undefined4 *)((longlong)param_3 + 0xc);
    uVar5 = FUN_1e5dd010c40(&local_28,&local_18);
    uVar2 = *param_3;
    uVar3 = param_3[1];
    *(undefined8 *)(param_1 + 0xb50) = uVar5;
    *(undefined8 *)(param_1 + 0xb88) = uVar2;
    *(undefined8 *)(param_1 + 0xb90) = uVar3;
    return;
  default:
    goto switchD_1e5dd0073ff_default;
  }
  plVar1 = (longlong *)(param_1 + lVar4);
  if (plVar1 != (longlong *)0x0) {
    local_18 = *(undefined4 *)(param_1 + 0xb68);
    uStack_14 = *(undefined4 *)(param_1 + 0xb6c);
    uStack_10 = *(undefined4 *)(param_1 + 0xb70);
    uStack_c = *(undefined4 *)(param_1 + 0xb74);
    local_28 = *(undefined4 *)param_3;
    uStack_24 = *(undefined4 *)((longlong)param_3 + 4);
    uStack_20 = *(undefined4 *)(param_3 + 1);
    uStack_1c = *(undefined4 *)((longlong)param_3 + 0xc);
    lVar4 = FUN_1e5dd010c40(&local_28,&local_18);
    if (lVar4 < 1) {
      lVar4 = 1;
    }
    *plVar1 = *plVar1 + lVar4;
  }
switchD_1e5dd0073ff_default:
  return;
}

