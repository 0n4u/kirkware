/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebcfc0
 * RVA: 0x2BCFC0
 * Ghidra symbol: FUN_1e5dcebcfc0
 * Signature: undefined FUN_1e5dcebcfc0(void)
 */

void FUN_1e5dcebcfc0(void)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  char ***pppcVar5;
  char **local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff38;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong uStack_38;
  undefined1 local_30 [16];
  undefined1 local_20 [24];
  
  local_res8 = &local_90;
  local_58 = 0;
  local_b8 = (char *)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (char *)FUN_1e5dcc108e0(0x30);
  local_a8 = 0x23;
  uStack_a0 = 0x2f;
  builtin_strncpy(local_b8,"exploits_tickbase_set_uncharge_rate",0x24);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_30);
  FUN_1e5dce0a810("set uncharge rate",*plVar4 + 0x30,0,0,&local_90,0,
                  in_stack_ffffffffffffff38 & 0xffffff00);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = (char *)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (char *)FUN_1e5dcc108e0(0x30);
  local_a8 = 0x23;
  uStack_a0 = 0x2f;
  builtin_strncpy(local_b8,"exploits_tickbase_set_uncharge_rate",0x24);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_30);
  cVar1 = *(char *)(*plVar4 + 0x30);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar1 != '\0') {
    local_90 = (char *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = (char *)FUN_1e5dcc108e0(0x20);
    local_80 = 0x1f;
    uStack_78 = 0x1f;
    builtin_strncpy(local_90,"exploits_tickbase_uncharge_rate",0x20);
    local_res8 = (char **)CONCAT44(local_res8._4_4_,0x2d);
    local_res10[0] = 1;
    plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_30,&local_90);
    FUN_1e5dce11570("uncharge rate",4,*plVar4 + 0x30,local_res10,&local_res8,"%d ticks",0x10);
    if (0xf < uStack_78) {
      if (0xfff < uStack_78 + 1) {
        if ((char *)0x1f < local_90 + (-8 - *(longlong *)(local_90 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_b8 = (char *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = (char *)FUN_1e5dcc108e0(0x20);
    local_a8 = 0x1d;
    uStack_a0 = 0x1f;
    builtin_strncpy(local_b8,"exploits_tickbase_shift_ticks",0x1e);
    plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_30,&local_b8);
    lVar3 = *plVar4;
    local_res8 = (char **)CONCAT44(local_res8._4_4_,1);
    local_90 = (char *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = (char *)FUN_1e5dcc108e0(0x20);
    local_80 = 0x1f;
    uStack_78 = 0x1f;
    builtin_strncpy(local_90,"exploits_tickbase_uncharge_rate",0x20);
    plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_20,&local_90);
    iVar2 = *(int *)(*plVar4 + 0x30);
    pppcVar5 = &local_res8;
    if (0 < iVar2) {
      pppcVar5 = (char ***)(*plVar4 + 0x30);
    }
    if (*(int *)(lVar3 + 0x30) < iVar2) {
      pppcVar5 = (char ***)(lVar3 + 0x30);
    }
    iVar2 = *(int *)pppcVar5;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_50 = (char *)FUN_1e5dcc108e0(0x20);
    local_40 = 0x1f;
    uStack_38 = 0x1f;
    builtin_strncpy(local_50,"exploits_tickbase_uncharge_rate",0x20);
    plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_20);
    *(int *)(*plVar4 + 0x30) = iVar2;
    if (0xf < uStack_38) {
      if (0xfff < uStack_38 + 1) {
        if ((char *)0x1f < local_50 + (-8 - *(longlong *)(local_50 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_40 = 0;
    uStack_38 = 0xf;
    local_50 = (char *)((ulonglong)local_50 & 0xffffffffffffff00);
    if (0xf < uStack_78) {
      if (0xfff < uStack_78 + 1) {
        if ((char *)0x1f < local_90 + (-8 - *(longlong *)(local_90 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_80 = 0;
    uStack_78 = 0xf;
    local_90 = (char *)((ulonglong)local_90 & 0xffffffffffffff00);
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

