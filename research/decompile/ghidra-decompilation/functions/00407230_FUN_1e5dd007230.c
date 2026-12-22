/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd007230
 * RVA: 0x407230
 * Ghidra symbol: FUN_1e5dd007230
 * Signature: undefined FUN_1e5dd007230(void)
 */

undefined8 * FUN_1e5dd007230(undefined8 *param_1,longlong param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [32];
  
  puVar4 = (undefined8 *)FUN_1e5dd010ae0(local_28);
  uVar2 = *puVar4;
  uVar3 = puVar4[1];
  *param_1 = uVar2;
  param_1[1] = uVar3;
  local_48 = uVar2;
  uStack_40 = uVar3;
  switch(param_3) {
  case 1:
    *(undefined8 *)(param_2 + 0xb78) = uVar2;
    *(undefined8 *)(param_2 + 0xb80) = uVar3;
    *(undefined8 *)(param_2 + 0xb18) = 0;
    goto LAB_1e5dd00737d;
  case 2:
    *(undefined8 *)(param_2 + 0xb68) = uVar2;
    *(undefined8 *)(param_2 + 0xb70) = uVar3;
    *(undefined1 *)(param_2 + 0xc3d) = 0;
    return param_1;
  case 3:
    local_48 = *(undefined8 *)(param_2 + 0xb88);
    uStack_40 = *(undefined8 *)(param_2 + 0xb90);
    local_38 = uVar2;
    uStack_30 = uVar3;
    lVar5 = FUN_1e5dd010c40(&local_38,&local_48);
    *(longlong *)(param_2 + 0xb18) = *(longlong *)(param_2 + 0xb18) + lVar5;
    return param_1;
  case 4:
    lVar5 = 0xb20;
    break;
  case 5:
    lVar5 = 0xb28;
    break;
  case 6:
    lVar5 = 0xb30;
    break;
  case 7:
    lVar5 = 0xb38;
    break;
  case 8:
    if (*(char *)(param_2 + 0xc3d) != '\0') {
      return param_1;
    }
    *(undefined1 *)(param_2 + 0xc3d) = 1;
    lVar5 = 0xb48;
    break;
  case 9:
    lVar5 = 0xb40;
    break;
  case 10:
    *(undefined8 *)(param_2 + 0xb98) = uVar2;
    *(undefined8 *)(param_2 + 0xba0) = uVar3;
    return param_1;
  case 0xb:
    local_38 = *(undefined8 *)(param_2 + 0xb58);
    uStack_30 = *(undefined8 *)(param_2 + 0xb60);
    uVar6 = FUN_1e5dd010c40(&local_48,&local_38);
    *(undefined8 *)(param_2 + 0xb50) = uVar6;
LAB_1e5dd00737d:
    *(undefined8 *)(param_2 + 0xb88) = uVar2;
    *(undefined8 *)(param_2 + 0xb90) = uVar3;
  default:
    goto switchD_1e5dd00727f_default;
  }
  plVar1 = (longlong *)(param_2 + lVar5);
  if (plVar1 != (longlong *)0x0) {
    local_38 = *(undefined8 *)(param_2 + 0xb68);
    uStack_30 = *(undefined8 *)(param_2 + 0xb70);
    lVar5 = FUN_1e5dd010c40(&local_48,&local_38);
    if (lVar5 < 1) {
      lVar5 = 1;
    }
    *plVar1 = *plVar1 + lVar5;
  }
switchD_1e5dd00727f_default:
  return param_1;
}

