/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdadb90
 * RVA: 0x1ADB90
 * Ghidra symbol: FUN_1e5dcdadb90
 * Signature: undefined FUN_1e5dcdadb90(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcdadd30) */
/* WARNING: Removing unreachable block (ram,0x01e5dcdadd3c) */
/* WARNING: Removing unreachable block (ram,0x01e5dcdadd50) */

undefined8 * FUN_1e5dcdadb90(undefined8 param_1,undefined8 *param_2,int param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 in_stack_fffffffffffffd08;
  uint uVar7;
  longlong lVar6;
  longlong *local_2b8;
  longlong *local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 *local_268;
  undefined1 local_260;
  undefined1 local_25f;
  undefined1 local_25e [512];
  undefined1 local_5e;
  ulonglong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined4 local_38;
  
  uVar7 = (uint)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  plVar4 = (longlong *)FUN_1e5dd09bee4(0x20);
  *plVar4 = 0;
  plVar4[1] = 0;
  *(undefined4 *)(plVar4 + 1) = 1;
  *(undefined4 *)((longlong)plVar4 + 0xc) = 1;
  *plVar4 = (longlong)&PTR_FUN_1e5dd26dbd0;
  local_2b8 = plVar4 + 2;
  *local_2b8 = (longlong)&PTR_LAB_1e5dd26d2c0;
  plVar4[3] = (longlong)param_2;
  LOCK();
  *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
  UNLOCK();
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0;
  local_288 = 0;
  uStack_280 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_2b0 = plVar4;
  local_268 = (undefined8 *)FUN_1e5dd0c587c();
  if ((undefined1 *)local_268[1] == (undefined1 *)0x0) {
    local_260 = 0;
  }
  else {
    local_260 = *(undefined1 *)local_268[1];
  }
  if ((undefined1 *)*local_268 == (undefined1 *)0x0) {
    local_25f = 0;
  }
  else {
    local_25f = *(undefined1 *)*local_268;
  }
  FUN_1e5dd16b110(local_25e,0,0x200);
  local_5e = 0x20;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uVar5 = FUN_1e5dcc108e0(0x210);
  local_48 = 0x200;
  local_40 = 0x20f;
  local_58 = uVar5;
  FUN_1e5dd16b110(uVar5,0x20);
  *(undefined1 *)(uVar5 + 0x200) = 0;
  local_38 = 0;
  LOCK();
  plVar1 = plVar4 + 1;
  lVar6 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + -1;
  UNLOCK();
  if ((int)lVar6 == 1) {
    (**(code **)*plVar4)(plVar4);
    LOCK();
    piVar2 = (int *)((longlong)plVar4 + 0xc);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (param_3 < 0) {
    lVar6 = (ulonglong)uVar7 << 0x20;
  }
  else {
    lVar6 = CONCAT44(uVar7,param_3);
  }
  FUN_1e5dcdaf2e0(&local_2b8,param_1,param_3 >= 0,0,lVar6,0);
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  plVar4 = local_2b0;
  local_48 = 0;
  local_40 = 0xf;
  local_58 = local_58 & 0xffffffffffffff00;
  if (local_2b0 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_2b0 + 1;
    lVar6 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      (**(code **)*local_2b0)(local_2b0);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return param_2;
}

