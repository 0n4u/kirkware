/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a68f0
 * RVA: 0x4A68F0
 * Ghidra symbol: FUN_1e5dd0a68f0
 * Signature: undefined FUN_1e5dd0a68f0(void)
 */

void FUN_1e5dd0a68f0(undefined1 param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  _Lockit local_res10 [8];
  _Lockit local_res18 [8];
  longlong *local_res20;
  
  std::_Lockit::_Lockit(local_res18,0);
  plVar2 = DAT_1e5dd3e5318;
  local_res20 = DAT_1e5dd3e5318;
  if (DAT_1e5dd3e5310 == 0) {
    std::_Lockit::_Lockit(local_res10,0);
    if (DAT_1e5dd3e5310 == 0) {
      DAT_1e5dd3e4900 = DAT_1e5dd3e4900 + 1;
      DAT_1e5dd3e5310 = (ulonglong)DAT_1e5dd3e4900;
    }
    std::_Lockit::~_Lockit(local_res10);
  }
  uVar1 = DAT_1e5dd3e5310;
  lVar3 = *(longlong *)(param_2 + 8);
  lVar4 = DAT_1e5dd3e5310 * 8;
  if (DAT_1e5dd3e5310 < *(ulonglong *)(lVar3 + 0x18)) {
    plVar5 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
    if (plVar5 != (longlong *)0x0) goto LAB_1e5dd0a69e9;
  }
  else {
    plVar5 = (longlong *)0x0;
  }
  if (*(char *)(lVar3 + 0x24) == '\0') {
LAB_1e5dd0a69a5:
    if (plVar5 != (longlong *)0x0) goto LAB_1e5dd0a69e9;
  }
  else {
    lVar3 = FUN_1e5dd09fdc0();
    if (uVar1 < *(ulonglong *)(lVar3 + 0x18)) {
      plVar5 = *(longlong **)(lVar4 + *(longlong *)(lVar3 + 0x10));
      goto LAB_1e5dd0a69a5;
    }
  }
  plVar5 = plVar2;
  if (plVar2 == (longlong *)0x0) {
    lVar4 = FUN_1e5dd0a6af0(&local_res20,param_2);
    plVar5 = local_res20;
    if (lVar4 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17100();
    }
    FUN_1e5dd09fd84(local_res20);
    (**(code **)(*plVar5 + 8))(plVar5);
    DAT_1e5dd3e5318 = plVar5;
  }
LAB_1e5dd0a69e9:
  std::_Lockit::~_Lockit(local_res18);
  (**(code **)(*plVar5 + 0x40))(plVar5,param_1);
  return;
}

