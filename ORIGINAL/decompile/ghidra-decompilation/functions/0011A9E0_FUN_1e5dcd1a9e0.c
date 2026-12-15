/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1a9e0
 * RVA: 0x11A9E0
 * Ghidra symbol: FUN_1e5dcd1a9e0
 * Signature: undefined FUN_1e5dcd1a9e0(void)
 */

void FUN_1e5dcd1a9e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  LPVOID pvVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 extraout_XMM0_Da;
  undefined8 *local_res20;
  code *local_298;
  undefined1 *local_290;
  undefined1 local_278 [24];
  undefined8 *local_260;
  longlong lStack_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined1 local_240 [24];
  undefined8 *local_228;
  longlong local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined1 local_208 [24];
  undefined8 *local_1f0;
  longlong local_1e8;
  undefined1 local_1d0 [216];
  undefined1 local_f8 [224];
  
  uVar6 = 0;
  local_res20 = param_4;
  if (*(longlong *)(param_1 + 0x20) == 0) {
    FUN_1e5dccd6690(&local_298);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_298);
  }
  pcVar1 = *(code **)(*(longlong *)(param_1 + 0x30) + 0x20);
  uVar2 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x18))();
  (*pcVar1)(local_240,uVar2,&DAT_1e5dd267b60);
  puVar5 = local_228;
  if (local_220 == 0) {
    uVar7 = 0;
    local_260 = (undefined8 *)0x0;
    lStack_258 = 0;
    local_250 = 0;
  }
  else {
    local_260 = local_228;
    local_250 = local_218;
    local_228 = (undefined8 *)0x0;
    local_218 = 0;
    uVar7 = (*(code *)puVar5[2])(local_278,local_240);
  }
  local_248 = local_210;
  lVar3 = FUN_1e5dcd1bcf0(uVar7,local_208,local_278);
  FUN_1e5dcd1e5e0(local_f8,param_2);
  if (*(longlong *)(lVar3 + 0x20) != 0) {
    pcVar1 = *(code **)(*(longlong *)(lVar3 + 0x28) + 0x18);
    if (pcVar1 == (code *)0x0) {
      pcVar1 = *(code **)(*(longlong *)(lVar3 + 0x28) + 0x10);
      FUN_1e5dcd1e5e0(local_1d0,local_f8);
      pvVar4 = TlsGetValue(DAT_1e5dd76e6f4);
      if (pvVar4 != (LPVOID)0x0) {
        uVar6 = *(undefined8 *)((longlong)pvVar4 + 8);
      }
      puVar5 = (undefined8 *)FUN_1e5dcd1e200(extraout_XMM0_Da,uVar6,0xe8);
      FUN_1e5dcd1e5e0(puVar5 + 1,local_1d0);
      *puVar5 = FUN_1e5dcd1f640;
      local_res20 = puVar5;
      FUN_1e5dcd152e0(local_1d0);
      (*pcVar1)(lVar3,&local_res20);
      if (local_res20 != (undefined8 *)0x0) {
        (*(code *)*local_res20)(local_res20,0);
      }
    }
    else {
      local_298 = FUN_1e5dcd1e800;
      local_290 = local_f8;
      (*pcVar1)(lVar3,&local_298);
    }
    FUN_1e5dcd152e0(local_f8);
    if (local_1e8 != 0) {
      (*(code *)*local_1f0)(local_208);
    }
    if (lStack_258 != 0) {
      (*(code *)*local_260)(local_278);
    }
    return;
  }
  FUN_1e5dccd6690(&local_298);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(&local_298);
}

