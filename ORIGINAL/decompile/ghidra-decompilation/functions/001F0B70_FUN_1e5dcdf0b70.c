/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf0b70
 * RVA: 0x1F0B70
 * Ghidra symbol: FUN_1e5dcdf0b70
 * Signature: undefined FUN_1e5dcdf0b70(void)
 */

void FUN_1e5dcdf0b70(longlong param_1,undefined8 param_2,char *param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 local_120;
  char *local_118;
  longlong local_110;
  undefined8 uStack_108;
  longlong local_100;
  undefined8 uStack_f8;
  char local_f0;
  undefined1 local_ef;
  undefined8 local_e0;
  undefined1 local_d8 [8];
  undefined1 local_d0 [24];
  undefined1 local_b8 [32];
  undefined1 local_98 [40];
  char local_70;
  longlong local_68 [7];
  longlong *local_30;
  undefined1 local_20;
  undefined1 local_18 [16];
  
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  uVar1 = *(undefined1 *)(param_1 + 0xe0);
  if (puVar2 != (undefined8 *)0x0) {
    local_e0 = 0;
    local_e0 = (**(code **)*puVar2)(puVar2,&local_118);
    FUN_1e5dcc48740(local_d8,param_3,&local_118,uVar1);
    FUN_1e5dcdf1d70(param_1,local_d8);
    if (local_70 == '\0') {
      if (*param_3 == '\t') {
        FUN_1e5dcc4a610(&local_120,0);
        *param_3 = '\0';
        uVar3 = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(param_3 + 8) = local_120;
        local_120 = uVar3;
        FUN_1e5dcc454c0(&local_120);
      }
      FUN_1e5dcc454c0(local_18,local_20);
    }
    else {
      FUN_1e5dcc4a610(&local_120,9);
      *param_3 = '\t';
      uVar3 = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(param_3 + 8) = local_120;
      local_120 = uVar3;
      FUN_1e5dcc454c0(&local_120);
      FUN_1e5dcc454c0(local_18,local_20);
    }
    if (local_30 != (longlong *)0x0) {
      (**(code **)(*local_30 + 0x20))(local_30,local_30 != local_68);
      local_30 = (longlong *)0x0;
    }
    FUN_1e5dcc2e490(local_98);
    FUN_1e5dcc2e490(local_b8);
    FUN_1e5dcc0e9c0(local_d0);
    return;
  }
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = '\0';
  local_118 = param_3;
  local_ef = uVar1;
  FUN_1e5dcdf2910(param_1,&local_118);
  if (local_f0 == '\0') {
    if (local_110 == 0) {
      return;
    }
    if ((local_100 - local_110 & 0xfffffffffffffff8U) < 0x1000) goto LAB_1e5dcdf0d79;
    lVar4 = local_110 - *(longlong *)(local_110 + -8);
  }
  else {
    FUN_1e5dcc4a610(&local_120,9);
    *param_3 = '\t';
    uVar3 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = local_120;
    local_120 = uVar3;
    FUN_1e5dcc454c0(&local_120);
    if (local_110 == 0) {
      return;
    }
    if ((local_100 - local_110 & 0xfffffffffffffff8U) < 0x1000) goto LAB_1e5dcdf0d79;
    lVar4 = local_110 - *(longlong *)(local_110 + -8);
  }
  if (0x1f < lVar4 - 8U) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcdf0d79:
  thunk_FUN_1e5dcd2e250();
  return;
}

