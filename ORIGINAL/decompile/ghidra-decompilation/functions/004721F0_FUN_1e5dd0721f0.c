/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0721f0
 * RVA: 0x4721F0
 * Ghidra symbol: FUN_1e5dd0721f0
 * Signature: undefined FUN_1e5dd0721f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0721f0(longlong param_1,ulonglong param_2,undefined1 *param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_a8 [32];
  undefined1 local_88 [4];
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  byte local_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  if (param_2 == 0) {
    return 0;
  }
  local_88[0] = *param_3;
  uVar2 = 8;
  local_78 = *param_4;
  uStack_74 = param_4[1];
  uStack_70 = param_4[2];
  uStack_6c = param_4[3];
  local_88[1] = param_3[1];
  local_68 = param_4[4];
  uStack_64 = param_4[5];
  uStack_60 = param_4[6];
  uStack_5c = param_4[7];
  local_88[2] = param_3[2];
  local_88[3] = param_3[3];
  local_84 = param_3[4];
  local_83 = param_3[5];
  local_82 = param_3[6];
  local_81 = param_3[7];
  uVar1 = 8;
  do {
    if (0xf < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cad8();
    }
    local_88[uVar1] = 0;
    uVar2 = uVar2 + 1;
    uVar1 = uVar1 + 1;
  } while (uVar2 < 0x10);
  if (0x3f < param_2) {
    uVar1 = param_2 >> 6;
    param_2 = param_2 + uVar1 * -0x40;
    do {
      FUN_1e5dd07f9a0(param_1,local_88,&local_78,0);
      param_1 = param_1 + 0x40;
      uVar2 = (uint)local_80[0];
      local_80[0] = (byte)(uVar2 + 1);
      uVar2 = (uVar2 + 1 >> 8) + (uint)local_80[1];
      local_80[1] = (byte)uVar2;
      uVar2 = (uVar2 >> 8) + (uint)local_80[2];
      local_80[2] = (byte)uVar2;
      uVar2 = (uVar2 >> 8) + (uint)local_80[3];
      local_80[3] = (byte)uVar2;
      uVar2 = (uVar2 >> 8) + (uint)local_80[4];
      local_80[4] = (byte)uVar2;
      uVar2 = (uVar2 >> 8) + (uint)local_80[5];
      local_80[5] = (byte)uVar2;
      iVar3 = (uVar2 >> 8) + (uint)local_80[6];
      local_80[6] = (byte)iVar3;
      local_80[7] = local_80[7] + (char)((uint)iVar3 >> 8);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
    if (param_2 == 0) goto LAB_1e5dd072368;
  }
  FUN_1e5dd07f9a0(local_58,local_88,&local_78,0);
  if ((int)param_2 != 0) {
    FUN_1e5dd16b4d0(param_1,local_58,param_2 & 0xffffffff);
  }
LAB_1e5dd072368:
  FUN_1e5dd05d0d0(local_58,0x40);
  FUN_1e5dd05d0d0(&local_78,0x20);
  return 0;
}

