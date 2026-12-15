/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1abf0
 * RVA: 0x11ABF0
 * Ghidra symbol: FUN_1e5dcd1abf0
 * Signature: undefined FUN_1e5dcd1abf0(void)
 */

void FUN_1e5dcd1abf0(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  LPVOID pvVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 extraout_XMM0_Da;
  undefined8 *local_res18;
  undefined1 *local_198;
  undefined1 *local_190;
  undefined1 local_178 [24];
  undefined8 *local_160;
  longlong lStack_158;
  undefined8 local_150;
  longlong local_148;
  undefined1 local_140 [24];
  undefined8 *local_128;
  longlong lStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 local_108 [8];
  undefined1 local_100 [16];
  undefined8 *local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_b0 [24];
  undefined8 *local_98;
  longlong local_90;
  undefined1 local_78 [8];
  undefined1 local_70 [88];
  
  uVar6 = 0;
  local_res18 = param_3;
  if (*(longlong *)(param_2 + 0x28) == 0) {
    local_160 = (undefined8 *)0x0;
    lStack_158 = 0;
    local_150 = 0;
  }
  else {
    local_160 = *(undefined8 **)(param_2 + 0x20);
    local_150 = *(undefined8 *)(param_2 + 0x30);
    (*(code *)local_160[1])(local_178,param_2 + 8);
  }
  local_148 = *(longlong *)(param_2 + 0x38);
  if (lStack_158 == 0) {
    FUN_1e5dccd6690(&local_198);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_198);
  }
  pcVar1 = *(code **)(local_148 + 0x20);
  uVar2 = (*(code *)local_160[3])(local_178);
  (*pcVar1)(local_108,uVar2,&DAT_1e5dd267b60);
  puVar5 = local_f0;
  if (local_e8 == 0) {
    uVar7 = 0;
    local_128 = (undefined8 *)0x0;
    lStack_120 = 0;
    local_118 = 0;
  }
  else {
    local_128 = local_f0;
    local_118 = local_e0;
    local_f0 = (undefined8 *)0x0;
    local_e0 = 0;
    uVar7 = (*(code *)puVar5[2])(local_140,local_108);
  }
  local_110 = local_d8;
  lVar3 = FUN_1e5dcd1bcf0(uVar7,local_b0,local_140);
  FUN_1e5dcd0dc90(local_78,param_2);
  if (*(longlong *)(lVar3 + 0x20) != 0) {
    pcVar1 = *(code **)(*(longlong *)(lVar3 + 0x28) + 0x18);
    if (pcVar1 == (code *)0x0) {
      pcVar1 = *(code **)(*(longlong *)(lVar3 + 0x28) + 0x10);
      FUN_1e5dcd0dc90(local_108,local_78);
      pvVar4 = TlsGetValue(DAT_1e5dd76e6f4);
      if (pvVar4 != (LPVOID)0x0) {
        uVar6 = *(undefined8 *)((longlong)pvVar4 + 8);
      }
      puVar5 = (undefined8 *)FUN_1e5dcd1e200(extraout_XMM0_Da,uVar6,0x68);
      FUN_1e5dcd0dc90(puVar5 + 1,local_108);
      *puVar5 = FUN_1e5dcd1f6e0;
      local_res18 = puVar5;
      FUN_1e5dcd04e60(local_100);
      (*pcVar1)(lVar3,&local_res18);
      if (local_res18 != (undefined8 *)0x0) {
        (*(code *)*local_res18)(local_res18,0);
      }
    }
    else {
      local_198 = &LAB_1e5dcd1e840;
      local_190 = local_78;
      (*pcVar1)(lVar3,&local_198);
    }
    FUN_1e5dcd04e60(local_70);
    if (local_90 != 0) {
      (*(code *)*local_98)(local_b0);
    }
    if (lStack_120 != 0) {
      (*(code *)*local_128)(local_140);
    }
    if (lStack_158 != 0) {
      (*(code *)*local_160)(local_178);
    }
    return;
  }
  FUN_1e5dccd6690(&local_198);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccfe190(&local_198);
}

