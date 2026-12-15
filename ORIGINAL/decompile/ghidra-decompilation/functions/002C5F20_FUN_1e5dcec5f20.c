/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec5f20
 * RVA: 0x2C5F20
 * Ghidra symbol: FUN_1e5dcec5f20
 * Signature: undefined FUN_1e5dcec5f20(void)
 */

void FUN_1e5dcec5f20(undefined8 param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  char ****ppppcVar7;
  longlong lVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined4 extraout_XMM0_Da;
  undefined8 local_res8;
  undefined8 local_res10;
  longlong local_68;
  undefined8 uStack_60;
  char ***local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong local_38;
  
  uStack_48 = 0;
  local_40 = 4;
  local_38 = 0xf;
  bVar3 = false;
  local_50 = (char ***)0x656e6f6e;
  lVar8 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar8 + 0x1a8) != 0) ||
     (lVar6 = 0x254, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar6 = 0x224;
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("executor",
                  CONCAT44(*(float *)(lVar8 + lVar6) - *(float *)(lVar8 + 0x104),
                           (*(float *)(lVar8 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_50);
  local_res8 = (ulonglong)(uint)((int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555);
  local_res10 = 0;
  FUN_1e5dce57250(0xaaaaaaaaaaaaaaab,&local_50);
  uVar9 = local_38;
  if (0x1fffd < local_40) {
    local_40 = 0x1fffd;
    ppppcVar7 = &local_50;
    if (0xf < local_38) {
      ppppcVar7 = (char ****)local_50;
    }
    *(char *)((longlong)ppppcVar7 + 0x1fffd) = '\0';
  }
  ppppcVar7 = &local_50;
  if (0xf < local_38) {
    ppppcVar7 = (char ****)local_50;
  }
  lVar8 = (longlong)&DAT_1e5dd3ea940 - (longlong)ppppcVar7;
  do {
    cVar4 = *(char *)ppppcVar7;
    *(char *)((longlong)ppppcVar7 + lVar8) = cVar4;
    ppppcVar7 = (char ****)((longlong)ppppcVar7 + 1);
  } while (cVar4 != '\0');
  if (DAT_1e5dd76c534 == '\0') {
    local_res8 = 0;
    FUN_1e5dce5ef40();
    uVar9 = local_38;
  }
  if (DAT_1e5dd769edd != '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_68 = FUN_1e5dd09bee4(0x48);
    *(longlong *)local_68 = local_68;
    *(longlong *)(local_68 + 8) = local_68;
    *(longlong *)(local_68 + 0x10) = local_68;
    *(undefined2 *)(local_68 + 0x18) = 0x101;
    FUN_1e5dce84350(extraout_XMM0_Da,&local_68);
    cVar4 = *(char *)((longlong)*(longlong **)(local_68 + 8) + 0x19);
    plVar2 = *(longlong **)(local_68 + 8);
    while (cVar4 == '\0') {
      FUN_1e5dcc633e0(&local_68,&local_68);
      plVar1 = (longlong *)*plVar2;
      FUN_1e5dcc10ce0(plVar2 + 5);
      thunk_FUN_1e5dcd2e250(plVar2,0x48);
      plVar2 = plVar1;
      cVar4 = *(char *)((longlong)plVar1 + 0x19);
    }
    thunk_FUN_1e5dcd2e250(local_68,0x48);
    uVar9 = local_38;
  }
  cVar4 = FUN_1e5dcdd4530(1);
  if ((cVar4 != '\0') && (cVar4 = FUN_1e5dcdd3420(1), cVar4 != '\0')) {
    bVar3 = true;
  }
  if (0xf < uVar9) {
    if ((0xfff < uVar9 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  lVar8 = DAT_1e5dd3ea8c8;
  if (bVar3) {
    plVar2 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
    iVar5 = FUN_1e5dcdc6740("TextEditorContextMenu",0,
                            *(undefined4 *)(plVar2[0x1f] + -4 + (longlong)(int)plVar2[0x1e] * 4));
    if (*(int *)(*plVar2 + 0x4090) == iVar5) {
      FUN_1e5dcdde8a0(iVar5,0xb,"TextEditorContextMenu");
    }
    if ((*(byte *)(lVar8 + 0x5ff4) & 4) != 0) {
      FUN_1e5dcdde510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n","TextEditorContextMenu",iVar5);
    }
    FUN_1e5dcdd7ee0(iVar5,0);
  }
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 8.0,DAT_1e5dd2faa50 * 8.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 8.0,DAT_1e5dd2faa50 * 8.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  lVar8 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(float *)(lVar8 + 0x4a18) = DAT_1e5dd2faa50 * 280.0;
  *(undefined4 *)(lVar8 + 0x4a1c) = 0;
  *(undefined4 *)(lVar8 + 0x4a00) = 1;
  if (*(int *)(lVar8 + 0x4ae0) < *(int *)(lVar8 + 0x4ad0)) {
    plVar2 = *(longlong **)(lVar8 + 0x4048);
    iVar5 = FUN_1e5dcdc6740("TextEditorContextMenu",0,
                            *(undefined4 *)(plVar2[0x1f] + -4 + (longlong)(int)plVar2[0x1e] * 4));
    if (*(int *)(*plVar2 + 0x4090) == iVar5) {
      FUN_1e5dcdde8a0(iVar5,0xb,"TextEditorContextMenu");
      lVar8 = DAT_1e5dd3ea8c8;
    }
    if ((*(int *)(lVar8 + 0x4ae0) < *(int *)(lVar8 + 0x4ad0)) &&
       (*(int *)((longlong)*(int *)(lVar8 + 0x4ae0) * 0x38 + *(longlong *)(lVar8 + 0x4ad8)) == iVar5
       )) {
      FUN_1e5dcdc65b0(&local_68,0x14,"##Popup_%08x",iVar5);
      cVar4 = FUN_1e5dcdd0520(&local_68,0,0x4000141);
      if (cVar4 == '\0') {
        FUN_1e5dcdd8650();
      }
      else {
        pcVar10 = "open in a separate window";
        if (DAT_1e5dd76c534 != '\0') {
          pcVar10 = "close separate window";
        }
        cVar4 = FUN_1e5dce1e700("format document");
        if (cVar4 != '\0') {
          FUN_1e5dce62140();
        }
        cVar4 = FUN_1e5dce1e700(pcVar10);
        if (cVar4 != '\0') {
          DAT_1e5dd76c534 = DAT_1e5dd76c534 == '\0';
        }
        FUN_1e5dcdd8650();
      }
      goto LAB_1e5dcec63b9;
    }
  }
  *(undefined4 *)(lVar8 + 0x49f8) = 0;
LAB_1e5dcec63b9:
  FUN_1e5dcdc7b50(2);
  return;
}

