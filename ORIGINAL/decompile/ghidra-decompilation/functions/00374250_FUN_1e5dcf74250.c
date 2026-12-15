/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74250
 * RVA: 0x374250
 * Ghidra symbol: FUN_1e5dcf74250
 * Signature: undefined FUN_1e5dcf74250(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_1e5dcf74250(undefined8 param_1,undefined4 *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  bool bVar8;
  longlong *plVar9;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  _Lockit local_f4 [4];
  undefined1 local_f0 [8];
  longlong *local_e8;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined1 local_b8 [112];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  plVar7 = (longlong *)0x0;
  local_f8 = 0;
  if (param_4 == 0) {
    plVar4 = (longlong *)FUN_1e5dd09fdc8(1);
    local_e8 = plVar4;
    (**(code **)(*plVar4 + 8))(plVar4);
    bVar8 = false;
    plVar9 = local_e8;
    if ((plVar4 != (longlong *)0x0) &&
       (puVar5 = (undefined8 *)(**(code **)(*plVar4 + 0x10))(plVar4), plVar9 = local_e8,
       puVar5 != (undefined8 *)0x0)) {
      (**(code **)*puVar5)(puVar5);
      plVar9 = local_e8;
    }
  }
  else {
    plVar4 = *(longlong **)(param_4 + 8);
    (**(code **)(*plVar4 + 8))(plVar4);
    local_e8 = plVar4;
    (**(code **)(*plVar4 + 8))(plVar4);
    bVar8 = true;
    plVar9 = plVar4;
  }
  if (((bVar8) && (plVar9 != (longlong *)0x0)) &&
     (puVar5 = (undefined8 *)(**(code **)(*plVar9 + 0x10))(plVar9), puVar5 != (undefined8 *)0x0)) {
    (**(code **)*puVar5)(puVar5);
  }
  std::_Lockit::_Lockit((_Lockit *)&local_f8,0);
  if (DAT_1e5dd3e3df8 == 0) {
    std::_Lockit::_Lockit(local_f4,0);
    if (DAT_1e5dd3e3df8 == 0) {
      DAT_1e5dd3e4900 = DAT_1e5dd3e4900 + 1;
      DAT_1e5dd3e3df8 = (ulonglong)DAT_1e5dd3e4900;
    }
    std::_Lockit::~_Lockit(local_f4);
  }
  uVar2 = DAT_1e5dd3e3df8;
  lVar1 = DAT_1e5dd3e3df8 * 8;
  plVar9 = plVar7;
  if ((((ulonglong)plVar4[3] <= DAT_1e5dd3e3df8) ||
      (plVar9 = *(longlong **)(lVar1 + plVar4[2]), plVar9 == (longlong *)0x0)) &&
     (*(char *)((longlong)plVar4 + 0x24) != '\0')) {
    lVar6 = FUN_1e5dd09fdc0();
    if (uVar2 < *(ulonglong *)(lVar6 + 0x18)) {
      plVar9 = *(longlong **)(lVar1 + *(longlong *)(lVar6 + 0x10));
    }
    else {
      plVar9 = (longlong *)0x0;
    }
  }
  std::_Lockit::~_Lockit((_Lockit *)&local_f8);
  if (plVar9 == (longlong *)0x0) {
    plVar7 = (longlong *)FUN_1e5dcf6eb70(local_b8,local_f0);
    local_d8 = *param_2;
    uStack_d4 = param_2[1];
    uStack_d0 = param_2[2];
    uStack_cc = param_2[3];
    local_c8 = *(undefined8 *)(param_2 + 4);
    uVar3 = (**(code **)(*plVar7 + 0x18))(plVar7,param_1,&local_d8,param_3);
    FUN_1e5dcf6ef50(local_b8);
    plVar4 = local_e8;
    goto LAB_1e5dcf744ea;
  }
  std::_Lockit::_Lockit(local_f4,0);
  plVar9 = DAT_1e5dd3e3e08;
  if (DAT_1e5dd3e3df8 == 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_f8,0);
    if (DAT_1e5dd3e3df8 == 0) {
      DAT_1e5dd3e4900 = DAT_1e5dd3e4900 + 1;
      DAT_1e5dd3e3df8 = (ulonglong)DAT_1e5dd3e4900;
    }
    std::_Lockit::~_Lockit((_Lockit *)&local_f8);
  }
  uVar2 = DAT_1e5dd3e3df8;
  lVar1 = DAT_1e5dd3e3df8 * 8;
  if (((ulonglong)plVar4[3] <= DAT_1e5dd3e3df8) ||
     (plVar7 = *(longlong **)(lVar1 + plVar4[2]), plVar7 == (longlong *)0x0)) {
    if (*(char *)((longlong)plVar4 + 0x24) == '\0') {
LAB_1e5dcf74451:
      if (plVar7 != (longlong *)0x0) goto LAB_1e5dcf74462;
    }
    else {
      lVar6 = FUN_1e5dd09fdc0();
      if (uVar2 < *(ulonglong *)(lVar6 + 0x18)) {
        plVar7 = *(longlong **)(lVar1 + *(longlong *)(lVar6 + 0x10));
        goto LAB_1e5dcf74451;
      }
    }
    plVar7 = plVar9;
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17100();
    }
  }
LAB_1e5dcf74462:
  std::_Lockit::~_Lockit(local_f4);
  local_d8 = *param_2;
  uStack_d4 = param_2[1];
  uStack_d0 = param_2[2];
  uStack_cc = param_2[3];
  local_c8 = *(undefined8 *)(param_2 + 4);
  uVar3 = (**(code **)(*plVar7 + 0x18))(plVar7,param_1,&local_d8,param_3);
LAB_1e5dcf744ea:
  if ((plVar4 != (longlong *)0x0) &&
     (puVar5 = (undefined8 *)(**(code **)(*plVar4 + 0x10))(plVar4), puVar5 != (undefined8 *)0x0)) {
    (**(code **)*puVar5)(puVar5,1);
  }
  return uVar3;
}

