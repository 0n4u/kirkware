/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda71f0
 * RVA: 0x1A71F0
 * Ghidra symbol: FUN_1e5dcda71f0
 * Signature: undefined FUN_1e5dcda71f0(void)
 */

void FUN_1e5dcda71f0(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  undefined1 local_48 [16];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  if ((DAT_1e5dd3ea8a0 == (longlong *)0x0) || (DAT_1e5dd3ea8a8 == (longlong *)0x0)) {
    FUN_1e5dcd928a0();
    return;
  }
  uVar4 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
  lVar5 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar4);
  if (DAT_1e5dd76942a != '\0') {
    FUN_1e5dcda4d20(lVar5);
    DAT_1e5dd76942a = '\0';
  }
  cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  bVar1 = false;
  if ((cVar3 != '\0') && (lVar5 != 0)) {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x16;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"misc_pathfinder_enable",0x17);
    bVar2 = true;
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
    bVar1 = bVar2;
    if ((*(char *)(*plVar6 + 0x30) != '\0') &&
       ((DAT_1e5dd76967b != '\0' || (bVar1 = true, DAT_1e5dd76970c != '\0')))) {
      bVar1 = false;
      goto LAB_1e5dcda7326;
    }
  }
  bVar2 = bVar1;
  bVar1 = true;
LAB_1e5dcda7326:
  if ((bVar2) && (0xf < uStack_20)) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  if (bVar1) {
    local_28 = 0x16;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"misc_pathfinder_enable",0x17);
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
    if ((*(char *)(*plVar6 + 0x30) == '\0') && (DAT_1e5dd76967b != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (0xf < uStack_20) {
      if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (bVar1) {
      FUN_1e5dcd97490();
    }
    if (DAT_1e5dd76970c == '\0') {
      FUN_1e5dcda6dd0();
    }
    FUN_1e5dcd928a0();
  }
  else {
    local_28 = 0x1c;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"misc_pathfinder_optimization",0x1d);
    plVar6 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_48);
    iVar7 = *(int *)(*plVar6 + 0x30);
    if (0xf < uStack_20) {
      if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    DAT_1e5dd76bd14 = (DAT_1e5dd76bd14 + 1) % iVar7;
    if (DAT_1e5dd76bd14 == 0) {
      FUN_1e5dcda47a0(lVar5);
    }
    if (((((float)DAT_1e5dd769ba0 != 0.0) || (DAT_1e5dd769ba0._4_4_ != 0.0)) ||
        (DAT_1e5dd769ba8 != 0.0)) && (DAT_1e5dd76bd14 == 0)) {
      FUN_1e5dcda4e90(lVar5);
    }
    FUN_1e5dcd928a0();
  }
  return;
}

