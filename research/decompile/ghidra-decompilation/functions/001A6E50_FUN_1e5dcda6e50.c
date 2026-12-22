/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda6e50
 * RVA: 0x1A6E50
 * Ghidra symbol: FUN_1e5dcda6e50
 * Signature: undefined FUN_1e5dcda6e50(void)
 */

void FUN_1e5dcda6e50(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 local_48 [16];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  if ((DAT_1e5dd3ea8a0 != (longlong *)0x0) && (DAT_1e5dd3ea8a8 != (longlong *)0x0)) {
    uVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    lVar4 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar3);
    if (DAT_1e5dd76942a != '\0') {
      FUN_1e5dcda4d20(lVar4);
      DAT_1e5dd76942a = '\0';
    }
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x16;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"misc_pathfinder_enable",0x17);
    plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
    if ((*(char *)(*plVar5 + 0x30) == '\0') ||
       ((DAT_1e5dd76967b == '\0' && (DAT_1e5dd76970c == '\0')))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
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
    cVar2 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if (((cVar2 == '\0') || (lVar4 == 0)) || (!bVar1)) {
      local_38 = (char *)0x0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_38 = (char *)FUN_1e5dcc108e0(0x20);
      local_28 = 0x16;
      uStack_20 = 0x1f;
      builtin_strncpy(local_38,"misc_pathfinder_enable",0x17);
      plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
      if ((*(char *)(*plVar5 + 0x30) == '\0') && (DAT_1e5dd76967b != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (0xf < uStack_20) {
        if (0xfff < uStack_20 + 1) {
          if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (bVar1) {
        FUN_1e5dcd97490();
      }
      if (DAT_1e5dd76970c == '\0') {
        FUN_1e5dcda6dd0();
      }
    }
    else {
      FUN_1e5dcd944e0(param_2);
      local_38 = (char *)0x0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_38 = (char *)FUN_1e5dcc108e0(0x20);
      local_28 = 0x19;
      uStack_20 = 0x1f;
      builtin_strncpy(local_38,"misc_pathfinder_walk_path",0x1a);
      plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
      if (((*(char *)(*plVar5 + 0x30) == '\0') &&
          ((DAT_1e5dd76967b == '\0' || (DAT_1e5dd769ad0 == '\0')))) &&
         ((DAT_1e5dd76970c == '\0' || (DAT_1e5dd769ad0 == '\0')))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (0xf < uStack_20) {
        if (0xfff < uStack_20 + 1) {
          if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (bVar1) {
        FUN_1e5dcda56e0(lVar4,param_2);
      }
    }
  }
  FUN_1e5dcd928a0();
  return;
}

