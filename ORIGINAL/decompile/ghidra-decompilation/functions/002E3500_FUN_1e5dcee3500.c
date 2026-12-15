/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3500
 * RVA: 0x2E3500
 * Ghidra symbol: FUN_1e5dcee3500
 * Signature: undefined FUN_1e5dcee3500(void)
 */

longlong * FUN_1e5dcee3500(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *local_res18;
  _Lockit local_res20 [8];
  longlong *local_88 [2];
  longlong *local_78;
  bool local_70;
  uint local_68 [2];
  longlong *plStack_60;
  undefined1 local_58 [48];
  
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  local_78 = param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  lVar9 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar9 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar1 = *(longlong **)((longlong)*(int *)(lVar9 + 4) + 0x50 + (longlong)param_1);
    if ((plVar1 == (longlong *)0x0) || (plVar1 == param_1)) {
      local_70 = true;
    }
    else {
      FUN_1e5dcc39b30(plVar1);
      lVar9 = *param_1;
      local_70 = *(int *)((longlong)*(int *)(lVar9 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    local_70 = false;
  }
  if (local_70) {
    plVar1 = *(longlong **)
              (*(longlong *)((longlong)*(int *)(lVar9 + 4) + 0x40 + (longlong)param_1) + 8);
    plStack_60 = plVar1;
    (**(code **)(*plVar1 + 8))(plVar1);
    std::_Lockit::_Lockit(local_res20,0);
    plVar2 = DAT_1e5dd76c640;
    local_88[0] = DAT_1e5dd76c640;
    if (DAT_1e5dd76f0d8 == 0) {
      std::_Lockit::_Lockit((_Lockit *)&local_res18,0);
      if (DAT_1e5dd76f0d8 == 0) {
        DAT_1e5dd3e4900 = DAT_1e5dd3e4900 + 1;
        DAT_1e5dd76f0d8 = (longlong)DAT_1e5dd3e4900;
      }
      std::_Lockit::~_Lockit((_Lockit *)&local_res18);
    }
    plVar5 = (longlong *)FUN_1e5dcc17490(local_68,DAT_1e5dd76f0d8);
    if ((plVar5 == (longlong *)0x0) && (plVar5 = plVar2, plVar2 == (longlong *)0x0)) {
      lVar9 = FUN_1e5dceeee00(local_88,local_68);
      plVar5 = local_88[0];
      if (lVar9 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc17100();
      }
      local_res18 = local_88[0];
      FUN_1e5dd09fd84(local_88[0]);
      (**(code **)(*plVar5 + 8))(plVar5);
      DAT_1e5dd76c640 = plVar5;
    }
    std::_Lockit::~_Lockit(local_res20);
    puVar6 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1);
    if (puVar6 != (undefined8 *)0x0) {
      (**(code **)*puVar6)(puVar6,1);
    }
    lVar9 = (longlong)*(int *)(*param_1 + 4) + (longlong)param_1;
    local_68[0] = local_68[0] & 0xffffff00;
    plStack_60 = *(longlong **)(lVar9 + 0x48);
    pcVar7 = (char *)FUN_1e5dcee7510(plVar5,local_88,local_68,lVar9,*(undefined1 *)(lVar9 + 0x58),
                                     *param_2,param_2[1],param_2[2]);
    if (*pcVar7 != '\0') {
      lVar9 = (longlong)*(int *)(*param_1 + 4);
      uVar3 = *(uint *)(lVar9 + 0x10 + (longlong)param_1) & 0x13 | 4;
      *(uint *)(lVar9 + 0x10 + (longlong)param_1) = uVar3;
      uVar3 = uVar3 & *(uint *)(lVar9 + 0x14 + (longlong)param_1);
      if (uVar3 != 0) {
        if ((uVar3 & 4) == 0) {
          pcVar7 = "ios_base::failbit set";
          if ((uVar3 & 2) == 0) {
            pcVar7 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar7 = "ios_base::badbit set";
        }
        uVar8 = FUN_1e5dcc2e9d0(local_68,1);
        FUN_1e5dcc2f1b0(local_58,pcVar7,uVar8);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
      }
    }
  }
  iVar4 = __uncaught_exceptions();
  if (iVar4 == 0) {
    FUN_1e5dcc3b6b0(param_1);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return param_1;
}

