/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebb590
 * RVA: 0x2BB590
 * Ghidra symbol: FUN_1e5dcebb590
 * Signature: undefined FUN_1e5dcebb590(void)
 */

void FUN_1e5dcebb590(undefined8 param_1)

{
  longlong lVar1;
  uint *puVar2;
  longlong *plVar3;
  undefined8 ****ppppuVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 local_res8;
  uint local_res10 [2];
  uint local_res18 [4];
  undefined1 local_68 [16];
  undefined8 ***local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  local_res8 = param_1;
  if (DAT_1e5dd76c528 == 0) {
    DAT_1e5dd76c528 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_cmdrate");
  }
  uVar6 = 0x42;
  if (DAT_1e5dd76c528 != 0) {
    local_res10[0] = (uint)DAT_1e5dd76c528 ^ *(uint *)(DAT_1e5dd76c528 + 0x58);
    local_res18[0] = 0x80;
    local_res8 = CONCAT44(local_res8._4_4_,1);
    puVar5 = (uint *)&local_res8;
    if (0 < (int)local_res10[0]) {
      puVar5 = local_res10;
    }
    puVar2 = local_res18;
    if ((int)local_res10[0] < 0x81) {
      puVar2 = puVar5;
    }
    uVar6 = *puVar2;
  }
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x17;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"misc_reduce_latency_amt",0x18);
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68);
  lVar1 = *plVar3;
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_28 = 0;
  uStack_20 = 0xf;
  local_38 = (char *)((ulonglong)local_38 & 0xffffffffffffff00);
  uStack_50 = 0;
  local_48 = 2;
  uStack_40 = 0xf;
  local_58 = (undefined8 ****)0x6425;
  if (*(uint *)(lVar1 + 0x30) == uVar6) {
    FUN_1e5dcc2a7f0(&local_58," - no change",0xc);
  }
  ppppuVar4 = &local_58;
  if (0xf < uStack_40) {
    ppppuVar4 = (undefined8 ****)local_58;
  }
  local_res8 = CONCAT44(local_res8._4_4_,uVar6);
  local_res10[0] = 1;
  FUN_1e5dce11570("desired latency",4,lVar1 + 0x30,local_res10,&local_res8,ppppuVar4,0x10);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

