/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd11890
 * RVA: 0x111890
 * Ghidra symbol: FUN_1e5dcd11890
 * Signature: undefined FUN_1e5dcd11890(void)
 */

void FUN_1e5dcd11890(longlong param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 extraout_XMM0_Da;
  undefined8 *local_res8;
  undefined1 *local_res10;
  undefined1 *local_1b8;
  undefined1 *puStack_1b0;
  undefined1 *local_198;
  longlong local_190;
  longlong local_188;
  undefined1 local_180 [24];
  undefined8 *local_168;
  longlong local_160;
  undefined1 local_148 [24];
  undefined8 *local_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_110 [8];
  undefined1 local_108 [80];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined1 local_98 [80];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  uVar5 = *param_3;
  uVar2 = param_3[1];
  local_190 = param_2;
  local_188 = param_2;
  FUN_1e5dcd04700(local_180,param_2 + 0x90);
  FUN_1e5dcd04700(local_148,param_2 + 200);
  FUN_1e5dcd0dc90(local_110,param_2 + 0x38);
  local_198 = local_110;
  local_b8 = uVar5;
  uStack_b0 = uVar2;
  local_a8 = param_4;
  FUN_1e5dcd117b0(&local_198);
  if (param_1 != 0) {
    if (local_160 == 0) {
      if (local_128 == 0) {
        FUN_1e5dcd16430(local_110);
        goto LAB_1e5dcd11a3a;
      }
    }
    else if (local_128 == 0) {
      FUN_1e5dccd6690(&local_1b8);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccfe190(&local_1b8);
    }
    if (*(code **)(local_120 + 0x18) == (code *)0x0) {
      pcVar1 = *(code **)(local_120 + 0x10);
      FUN_1e5dcd0dc90(local_a0,local_110);
      local_48 = (undefined4)local_b8;
      uStack_44 = local_b8._4_4_;
      uStack_40 = (undefined4)uStack_b0;
      uStack_3c = uStack_b0._4_4_;
      local_38 = local_a8;
      local_res10 = local_a0;
      pvVar3 = TlsGetValue(DAT_1e5dd76e6f4);
      if (pvVar3 == (LPVOID)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined8 *)((longlong)pvVar3 + 8);
      }
      puVar4 = (undefined8 *)FUN_1e5dcd1e200(extraout_XMM0_Da,uVar5,0x80);
      FUN_1e5dcd0dc90(puVar4 + 1,local_a0);
      *(undefined4 *)(puVar4 + 0xc) = local_48;
      *(undefined4 *)((longlong)puVar4 + 100) = uStack_44;
      *(undefined4 *)(puVar4 + 0xd) = uStack_40;
      *(undefined4 *)((longlong)puVar4 + 0x6c) = uStack_3c;
      puVar4[0xe] = local_38;
      *puVar4 = FUN_1e5dcd1c520;
      local_res8 = puVar4;
      FUN_1e5dcd04e60(local_98);
      (*pcVar1)(local_148,&local_res8);
      if (local_res8 != (undefined8 *)0x0) {
        (*(code *)*local_res8)(local_res8,0);
      }
    }
    else {
      puStack_1b0 = local_110;
      local_1b8 = &LAB_1e5dcd1b3b0;
      (**(code **)(local_120 + 0x18))(local_148,&local_1b8);
    }
  }
LAB_1e5dcd11a3a:
  FUN_1e5dcd04e60(local_108);
  if (local_128 != 0) {
    (*(code *)*local_130)(local_148);
  }
  if (local_160 != 0) {
    (*(code *)*local_168)(local_180);
  }
  FUN_1e5dcd117b0(&local_198);
  return;
}

