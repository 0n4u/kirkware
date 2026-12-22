/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73a50
 * RVA: 0x373A50
 * Ghidra symbol: FUN_1e5dcf73a50
 * Signature: undefined FUN_1e5dcf73a50(void)
 */

void FUN_1e5dcf73a50(longlong param_1,uint param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar5;
  undefined1 local_res20 [8];
  char *local_58;
  undefined1 local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  uint uVar4;
  
  uVar2 = local_18 >> 0x20;
  local_18 = local_18 & 0xffffffff00000000;
  uVar5 = *(ulonglong *)(param_1 + 0x20);
  if ((longlong)uVar5 < 0) {
    if ((int)uVar5 <= (int)param_2) goto LAB_1e5dcf73b16;
    puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x28) + (longlong)(int)param_2 * 0x18);
    local_28 = *puVar1;
    uStack_24 = puVar1[1];
    uStack_20 = puVar1[2];
    uStack_1c = puVar1[3];
    local_18 = *(ulonglong *)(*(longlong *)(param_1 + 0x28) + 0x10 + (longlong)(int)param_2 * 0x18);
    uVar3 = (uint)local_18;
  }
  else {
    if (0xe < param_2) goto LAB_1e5dcf73b16;
    uVar5 = uVar5 >> ((char)param_2 * '\x04' & 0x3fU);
    uVar4 = (uint)uVar5;
    uVar3 = uVar4 & 0xf;
    local_18 = CONCAT44((int)uVar2,uVar4) & 0xffffffff0000000f;
    if ((uVar5 & 0xf) != 0) {
      puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x28) + (longlong)(int)param_2 * 0x10);
      local_28 = *puVar1;
      uStack_24 = puVar1[1];
      uStack_20 = puVar1[2];
      uStack_1c = puVar1[3];
    }
  }
  if (uVar3 != 0) {
    local_48 = *(undefined ***)(param_1 + 0x18);
    local_40 = *(undefined8 *)(param_1 + 0x20);
    uStack_38 = *(undefined8 *)(param_1 + 0x28);
    local_30 = *(undefined8 *)(param_1 + 0x30);
    FUN_1e5dcf699c0(&local_28,local_res20,&local_48);
    return;
  }
LAB_1e5dcf73b16:
  local_48 = &PTR_FUN_1e5dd190d98;
  local_40 = 0;
  uStack_38 = 0;
  local_58 = "argument not found";
  local_50 = 1;
  FUN_1e5dd0bd930(&local_58,&local_40);
  local_48 = &PTR_FUN_1e5dd191608;
  FUN_1e5dcf6edc0(&local_28,&local_48);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(&local_28,&DAT_1e5dd2f1188);
}

