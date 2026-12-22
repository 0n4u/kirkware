/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5e7b0
 * RVA: 0x35E7B0
 * Ghidra symbol: FUN_1e5dcf5e7b0
 * Signature: undefined FUN_1e5dcf5e7b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf5e7b0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auStack_d8 [32];
  undefined1 *local_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_88 [8];
  undefined1 local_80 [24];
  undefined4 local_68 [2];
  ulonglong local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  local_a8 = 0;
  FUN_1e5dcfe5b20(**(undefined8 **)(param_1 + 0x48),0x40001c,&local_a8);
  FUN_1e5dcf62460(local_88,local_a8);
  FUN_1e5dcfe2000(local_a8);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(*(longlong *)(param_1 + 0x48) + 0x20 + lVar2) != '\0');
  FUN_1e5dcc0ca90(&local_40);
  local_68[0] = FUN_1e5dcf61f00(param_3);
  local_60 = local_40;
  uStack_58 = uStack_38;
  local_50 = local_30;
  uStack_48 = uStack_28;
  local_30 = 0;
  uStack_28 = 0xf;
  local_40 = local_40 & 0xffffffffffffff00;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0x50) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_a0 = *(undefined8 *)(param_1 + 0x48);
  uStack_98 = *(undefined8 *)(param_1 + 0x50);
  local_b0 = local_68;
  local_b8 = local_88;
  FUN_1e5dcf63720(param_2,&local_a0,param_1 + 0x120,param_1 + 0x140);
  if (0xf < uStack_48) {
    if (0xfff < uStack_48 + 1) {
      if (0x1f < (local_60 - *(longlong *)(local_60 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_60 - 8),uStack_48 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = local_60 & 0xffffffffffffff00;
  FUN_1e5dcd08140(local_80);
  return param_2;
}

