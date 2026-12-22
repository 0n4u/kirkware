/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec58e0
 * RVA: 0x2C58E0
 * Ghidra symbol: FUN_1e5dcec58e0
 * Signature: undefined FUN_1e5dcec58e0(void)
 */

void FUN_1e5dcec58e0(undefined8 param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined8 local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff58;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [56];
  undefined8 local_18;
  
  uStack_68 = 0;
  local_60 = 4;
  local_58 = 0xf;
  local_70 = 0x656e6f6e;
  local_res8 = (undefined8 *)param_1;
  FUN_1e5dce93ed0("automation",
                  CONCAT44(DAT_1e5dd2faa50 * 180.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = (undefined8 *)local_50;
  local_18 = 0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x16;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"misc_pathfinder_enable",0x17);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_70);
  in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffff00;
  FUN_1e5dce0a810("enable ##automation",*plVar2 + 0x30,0,0,local_50,0,in_stack_ffffffffffffff58);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar3 = FUN_1e5dcdd6d20();
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar3);
  cVar1 = FUN_1e5dce09160("open automation editor",&local_res8,0);
  if (cVar1 != '\0') {
    DAT_1e5dd76c535 = 1;
  }
  local_res8 = (undefined8 *)local_50;
  local_18 = 0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x19;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"misc_pathfinder_visualize",0x1a);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_70);
  in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffff00;
  FUN_1e5dce0a810("visualize",*plVar2 + 0x30,0,0,local_50,0,in_stack_ffffffffffffff58);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = (undefined8 *)local_50;
  local_18 = 0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x16;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"misc_pathfinder_traces",0x17);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_70);
  in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffff00;
  FUN_1e5dce0a810("draw nodes",*plVar2 + 0x30,0,0,local_50,0,in_stack_ffffffffffffff58);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = (undefined8 *)local_50;
  local_18 = 0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x30);
  local_88 = 0x21;
  uStack_80 = 0x2f;
  builtin_strncpy(local_98,"misc_pathfinder_quantize_movement",0x22);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_70);
  FUN_1e5dce0a810("quantize movement",*plVar2 + 0x30,0,0,local_50,0,
                  in_stack_ffffffffffffff58 & 0xffffff00);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "quantize forward/side move to 2500/5000/7500/10000 (e.g. for anticheats that restrict movement values)."
                 );
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1c;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"misc_pathfinder_optimization",0x1d);
  local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,0x10);
  local_res10[0] = 1;
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_70,&local_98);
  FUN_1e5dce11570("optimization",4,*plVar2 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  cVar1 = FUN_1e5dcdca450(0);
  if (cVar1 != '\0') {
    FUN_1e5dcdd7d20("run pathfinding every N frames (higher = less CPU, slower updates).");
  }
  local_res8 = &local_70;
  local_60 = 10;
  local_58 = 0xf;
  local_70 = 0x6974616d6f747561;
  uStack_68 = 0x6e6f;
  uStack_90 = 0;
  local_88 = 4;
  uStack_80 = 0xf;
  local_98 = (char *)0x6373696d;
  FUN_1e5dce84800(&local_98,&local_70);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

