/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6a3e0
 * RVA: 0x26A3E0
 * Ghidra symbol: FUN_1e5dce6a3e0
 * Signature: undefined FUN_1e5dce6a3e0(void)
 */

void FUN_1e5dce6a3e0(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  longlong local_a0;
  undefined8 local_98;
  longlong lStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  undefined8 local_2c;
  longlong local_20;
  undefined8 local_18;
  longlong lStack_10;
  
  local_d0 = *(undefined8 *)(param_1 + 0x18);
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  lStack_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  local_d8 = param_1;
  uVar1 = FUN_1e5dce73b60(local_d0,&DAT_1e5dd272020,&DAT_1e5dd272021);
  local_88 = CONCAT44(local_88._4_4_,uVar1);
  uVar1 = FUN_1e5dce73b60(local_d0,&DAT_1e5dd271b78,&DAT_1e5dd271b79);
  local_88 = CONCAT44(uVar1,(undefined4)local_88);
  uVar1 = FUN_1e5dce73b60(local_d0,"lower","");
  local_80 = CONCAT44(local_80._4_4_,uVar1);
  uVar1 = FUN_1e5dce73b60(local_d0,"upper","");
  local_80 = CONCAT44(uVar1,(undefined4)local_80);
  local_78 = FUN_1e5dce73b60(local_d0,&DAT_1e5dd2731f4,&DAT_1e5dd2731f9);
  *(undefined4 *)(local_d8 + 0x170) = (undefined4)local_88;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0xffffffff;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_20 = 0;
  local_18 = 0;
  lStack_10 = 0;
  FUN_1e5dce6bc00(&local_d8,param_2);
  if (local_20 != 0) {
    if (0xfff < (lStack_10 - local_20 & 0xfffffffffffffff8U)) {
      if (0x1f < (local_20 - *(longlong *)(local_20 + -8)) - 8U) goto LAB_1e5dce6a5b9;
    }
    thunk_FUN_1e5dcd2e250();
    local_20 = 0;
    local_18 = 0;
    lStack_10 = 0;
  }
  if (local_a0 != 0) {
    if (0xfff < (ulonglong)(lStack_90 - local_a0)) {
      if (0x1f < (local_a0 - *(longlong *)(local_a0 + -8)) - 8U) {
LAB_1e5dce6a5b9:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

