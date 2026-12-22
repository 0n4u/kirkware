/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b27c0
 * RVA: 0x4B27C0
 * Ghidra symbol: FUN_1e5dd0b27c0
 * Signature: undefined FUN_1e5dd0b27c0(void)
 */

longlong * FUN_1e5dd0b27c0(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong *plVar10;
  char *pcVar11;
  uint local_res18 [2];
  _Lockit local_res20 [8];
  _Lockit local_c8 [8];
  longlong *local_c0;
  undefined8 local_b8;
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  longlong local_a8;
  ushort uStack_a0;
  undefined2 uStack_9e;
  longlong *local_98;
  char local_90;
  undefined1 local_88 [8];
  longlong *local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [48];
  
  plVar10 = (longlong *)0x0;
  local_res18[0] = 0;
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  local_98 = param_1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  local_90 = FUN_1e5dcc89540(param_1);
  if (local_90 == '\0') goto LAB_1e5dd0b29df;
  local_b8 = 0;
  _uStack_b0 = CONCAT22(uStack_ae,1);
  local_a8 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  uStack_a0 = (ushort)(local_a8 == 0);
  plVar2 = *(longlong **)
            (*(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x40 + (longlong)param_1) + 8);
  local_80 = plVar2;
  (**(code **)(*plVar2 + 8))(plVar2);
  std::_Lockit::_Lockit(local_c8,0);
  plVar4 = DAT_1e5dd3e5080;
  local_c0 = DAT_1e5dd3e5080;
  if (DAT_1e5dd3e5078 == 0) {
    std::_Lockit::_Lockit(local_res20,0);
    if (DAT_1e5dd3e5078 == 0) {
      DAT_1e5dd3e4900 = DAT_1e5dd3e4900 + 1;
      DAT_1e5dd3e5078 = (ulonglong)DAT_1e5dd3e4900;
    }
    std::_Lockit::~_Lockit(local_res20);
  }
  uVar3 = DAT_1e5dd3e5078;
  lVar6 = DAT_1e5dd3e5078 * 8;
  if (((ulonglong)plVar2[3] <= DAT_1e5dd3e5078) ||
     (plVar10 = *(longlong **)(lVar6 + plVar2[2]), plVar10 == (longlong *)0x0)) {
    if (*(char *)((longlong)plVar2 + 0x24) == '\0') {
LAB_1e5dd0b2903:
      if (plVar10 != (longlong *)0x0) goto LAB_1e5dd0b2950;
    }
    else {
      lVar5 = FUN_1e5dd09fdc0();
      if (uVar3 < *(ulonglong *)(lVar5 + 0x18)) {
        plVar10 = *(longlong **)(lVar6 + *(longlong *)(lVar5 + 0x10));
        goto LAB_1e5dd0b2903;
      }
    }
    plVar10 = plVar4;
    if (plVar4 == (longlong *)0x0) {
      lVar6 = FUN_1e5dd0a4b9c(&local_c0,local_88);
      plVar10 = local_c0;
      if (lVar6 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17100();
      }
      FUN_1e5dd09fd84(local_c0);
      (**(code **)(*plVar10 + 8))(plVar10);
      DAT_1e5dd3e5080 = plVar10;
    }
  }
LAB_1e5dd0b2950:
  std::_Lockit::~_Lockit(local_c8);
  (**(code **)(*plVar10 + 0x50))
            (plVar10,local_78,&local_a8,&local_b8,
             (longlong)*(int *)(*param_1 + 4) + (longlong)param_1,local_res18,param_2);
  puVar7 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(plVar2);
  if (puVar7 != (undefined8 *)0x0) {
    (**(code **)*puVar7)(puVar7,1);
  }
LAB_1e5dd0b29df:
  iVar1 = *(int *)(*param_1 + 4);
  uVar9 = 4;
  if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
    uVar9 = 0;
  }
  uVar9 = uVar9 | (local_res18[0] | *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10)) & 0x17;
  *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar9;
  uVar9 = uVar9 & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
  if (uVar9 != 0) {
    if ((uVar9 & 4) == 0) {
      pcVar11 = "ios_base::failbit set";
      if ((uVar9 & 2) == 0) {
        pcVar11 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar11 = "ios_base::badbit set";
    }
    uVar8 = FUN_1e5dcc2e9d0(local_78,1);
    FUN_1e5dcc2f1b0(local_68,pcVar11,uVar8);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f17d0);
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return param_1;
}

