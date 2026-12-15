/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef3340
 * RVA: 0x2F3340
 * Ghidra symbol: FUN_1e5dcef3340
 * Signature: undefined FUN_1e5dcef3340(void)
 */

void FUN_1e5dcef3340(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                    undefined8 *param_5)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 local_res8 [2];
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 *puStack_e0;
  undefined8 *local_d8;
  undefined **ppuStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 *puStack_a0;
  undefined8 *local_98;
  undefined **ppuStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 *puStack_60;
  undefined8 *local_58;
  undefined **ppuStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 *puStack_20;
  undefined8 *local_18;
  undefined **ppuStack_10;
  
  local_res8[0] = (undefined4)param_1;
  plVar2 = (longlong *)FUN_1e5dcdc1a00(param_1,local_118,local_res8);
  uVar4 = FUN_1e5dcc525a0(*plVar2 + 0x18);
  plVar2 = (longlong *)FUN_1e5dcdc1a00(uVar4,local_118,local_res8);
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  puStack_20 = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  local_48 = *param_2;
  ppuStack_10 = &PTR_PTR_1e5dd3da620;
  uVar4 = FUN_1e5dcef3560(*plVar2 + 0x18,&local_48);
  plVar2 = (longlong *)FUN_1e5dcdc1a00(uVar4,local_118,local_res8);
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  puStack_60 = (undefined8 *)0x0;
  local_58 = (undefined8 *)0x0;
  local_88 = *param_3;
  ppuStack_50 = &PTR_PTR_1e5dd3da600;
  uVar4 = FUN_1e5dcef3560(*plVar2 + 0x18,&local_88);
  plVar2 = (longlong *)FUN_1e5dcdc1a00(uVar4,local_118,local_res8);
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  puStack_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_c8 = *param_4;
  ppuStack_90 = &PTR_PTR_1e5dd3da640;
  uVar4 = FUN_1e5dcef3560(*plVar2 + 0x18,&local_c8);
  plVar2 = (longlong *)FUN_1e5dcdc1a00(uVar4,local_118,local_res8);
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  puStack_e0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_108 = *param_5;
  ppuStack_d0 = &PTR_PTR_1e5dd3da640;
  FUN_1e5dcef3560(*plVar2 + 0x18,&local_108);
  uVar1 = (uint)ppuStack_d0 & 3;
  puVar3 = puStack_e0;
  if (uVar1 == 1) {
LAB_1e5dcef34b7:
    (*(code *)*local_d8)(puVar3);
  }
  else if (uVar1 == 2) {
    puVar3 = &local_108;
    goto LAB_1e5dcef34b7;
  }
  ppuStack_d0 = (undefined **)0x0;
  uVar1 = (uint)ppuStack_90 & 3;
  puVar3 = puStack_a0;
  if (uVar1 == 1) {
LAB_1e5dcef34e6:
    (*(code *)*local_98)(puVar3);
  }
  else if (uVar1 == 2) {
    puVar3 = &local_c8;
    goto LAB_1e5dcef34e6;
  }
  ppuStack_90 = (undefined **)0x0;
  uVar1 = (uint)ppuStack_50 & 3;
  puVar3 = puStack_60;
  if (uVar1 != 1) {
    if (uVar1 != 2) goto LAB_1e5dcef3519;
    puVar3 = &local_88;
  }
  (*(code *)*local_58)(puVar3);
LAB_1e5dcef3519:
  ppuStack_50 = (undefined **)0x0;
  uVar1 = (uint)ppuStack_10 & 3;
  puVar3 = puStack_20;
  if (uVar1 != 1) {
    if (uVar1 != 2) {
      return;
    }
    puVar3 = &local_48;
  }
  (*(code *)*local_18)(puVar3);
  return;
}

