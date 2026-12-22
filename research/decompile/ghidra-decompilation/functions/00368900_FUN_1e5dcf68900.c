/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf68900
 * RVA: 0x368900
 * Ghidra symbol: FUN_1e5dcf68900
 * Signature: undefined FUN_1e5dcf68900(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_1e5dcf68900(ulonglong *param_1,longlong param_2)

{
  ulonglong *puVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong *puVar12;
  undefined1 auStack_b8 [32];
  ulonglong *local_98;
  longlong *local_90;
  undefined4 local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  undefined1 local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  uVar10 = 0;
  local_88 = 0;
  local_98 = param_1;
  if (param_2 == 0) {
    plVar6 = (longlong *)FUN_1e5dd09fdc8(1);
    local_90 = plVar6;
    (**(code **)(*plVar6 + 8))(plVar6);
    bVar2 = false;
    plVar8 = local_90;
    if ((plVar6 != (longlong *)0x0) &&
       (puVar7 = (undefined8 *)(**(code **)(*plVar6 + 0x10))(plVar6), plVar8 = local_90,
       puVar7 != (undefined8 *)0x0)) {
      (**(code **)*puVar7)(puVar7,1);
      plVar8 = local_90;
    }
  }
  else {
    plVar6 = *(longlong **)(param_2 + 8);
    (**(code **)(*plVar6 + 8))(plVar6);
    local_90 = plVar6;
    (**(code **)(*plVar6 + 8))(plVar6);
    bVar2 = true;
    plVar8 = plVar6;
  }
  if (((bVar2) && (plVar8 != (longlong *)0x0)) &&
     (puVar7 = (undefined8 *)(**(code **)(*plVar8 + 0x10))(plVar8), puVar7 != (undefined8 *)0x0)) {
    (**(code **)*puVar7)(puVar7,1);
  }
  plVar8 = (longlong *)FUN_1e5dcc21d70(&local_98);
  puVar7 = (undefined8 *)(**(code **)(*plVar6 + 0x10))(plVar6);
  if (puVar7 != (undefined8 *)0x0) {
    (**(code **)*puVar7)(puVar7,1);
  }
  (**(code **)(*plVar8 + 0x28))(plVar8,&local_80);
  if (local_70 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (**(code **)(*plVar8 + 0x20))(plVar8);
  }
  uVar4 = uStack_68;
  uVar3 = local_70;
  puVar1 = (ulonglong *)CONCAT71(uStack_7f,local_80);
  uStack_58 = uStack_78;
  local_50 = local_70;
  uStack_48 = uStack_68;
  local_40 = uVar5;
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar12 = &local_60;
  if (0xf < uVar4) {
    puVar12 = puVar1;
  }
  if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar3 < 0x10) {
    param_1[2] = uVar3;
    param_1[3] = 0xf;
    uVar10 = puVar12[1];
    *param_1 = *puVar12;
    param_1[1] = uVar10;
    goto LAB_1e5dcf68b3e;
  }
  uVar9 = uVar3 | 0xf;
  if (uVar9 < 0x8000000000000000) {
    if (uVar9 < 0x16) {
      uVar9 = 0x16;
    }
    if (0xfff < uVar9 + 1) {
      uVar10 = uVar9 + 0x28;
      if (uVar10 <= uVar9 + 1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
      goto LAB_1e5dcf68acd;
    }
    if (uVar9 != 0xffffffffffffffff) {
      uVar10 = FUN_1e5dd09bee4();
    }
  }
  else {
    uVar10 = 0x8000000000000027;
    uVar9 = 0x7fffffffffffffff;
LAB_1e5dcf68acd:
    lVar11 = FUN_1e5dd09bee4(uVar10);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c1ff4();
    }
    uVar10 = lVar11 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar10 - 8) = lVar11;
  }
  *param_1 = uVar10;
  param_1[2] = uVar3;
  param_1[3] = uVar9;
  FUN_1e5dd16b4d0(uVar10,puVar12,uVar3 + 1);
LAB_1e5dcf68b3e:
  *(undefined1 *)(param_1 + 4) = uVar5;
  if (0xf < uVar4) {
    puVar12 = puVar1;
    if ((0xfff < uVar4 + 1) &&
       (puVar12 = (ulonglong *)puVar1[-1],
       0x1f < (ulonglong)((longlong)puVar1 + (-8 - (longlong)puVar12)))) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c1ff4();
    }
    thunk_FUN_1e5dcd2e250(puVar12);
  }
  return param_1;
}

