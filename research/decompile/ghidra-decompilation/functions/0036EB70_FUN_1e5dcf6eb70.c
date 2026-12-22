/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6eb70
 * RVA: 0x36EB70
 * Ghidra symbol: FUN_1e5dcf6eb70
 * Signature: undefined FUN_1e5dcf6eb70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6ed48) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6ed5d) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6ed72) */

undefined8 * FUN_1e5dcf6eb70(undefined8 *param_1,undefined8 param_2)

{
  ulonglong *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  byte bVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_b8 [40];
  undefined8 *local_90;
  ulonglong local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = &PTR_FUN_1e5dd191928;
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)puVar1 = 0;
  plVar2 = param_1 + 6;
  *plVar2 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xf;
  *(undefined1 *)plVar2 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xf;
  *(undefined1 *)(param_1 + 10) = 0;
  local_90 = param_1;
  plVar5 = (longlong *)FUN_1e5dcc21d70(param_2);
  (**(code **)(*plVar5 + 0x28))(plVar5,&local_68);
  if (plVar2 != &local_68) {
    uVar3 = param_1[9];
    if (0xf < uVar3) {
      lVar6 = *plVar2;
      uVar9 = uVar3 + 1;
      lVar7 = lVar6;
      if (0xfff < uVar9) {
        uVar9 = uVar3 + 0x28;
        lVar7 = *(longlong *)(lVar6 + -8);
        lVar6 = lVar6 - lVar7;
        if (0x1f < lVar6 - 8U) goto LAB_1e5dcf6edad;
      }
      thunk_FUN_1e5dcd2e250(lVar7,uVar9);
    }
    *(undefined1 *)plVar2 = 0;
    *plVar2 = CONCAT71(local_68._1_7_,(undefined1)local_68);
    param_1[7] = uStack_60;
    param_1[8] = local_58;
    param_1[9] = uStack_50;
    local_58 = 0;
    uStack_50 = 0xf;
    local_68._0_1_ = 0;
  }
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      uVar9 = uStack_50 + 0x28;
      lVar6 = *(longlong *)(CONCAT71(local_68._1_7_,(undefined1)local_68) + -8);
      if (0x1f < (CONCAT71(local_68._1_7_,(undefined1)local_68) - lVar6) - 8U) {
LAB_1e5dcf6edad:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar6,uVar9);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (param_1[8] != 0) {
    bVar4 = (**(code **)(*plVar5 + 0x20))(plVar5);
    uStack_80 = 0;
    local_78 = 1;
    uStack_70 = 0xf;
    local_88 = (ulonglong)bVar4;
    if (puVar1 != &local_88) {
      uVar3 = param_1[5];
      if (0xf < uVar3) {
        uVar9 = *puVar1;
        uVar10 = uVar3 + 1;
        uVar8 = uVar9;
        if (0xfff < uVar10) {
          uVar10 = uVar3 + 0x28;
          uVar8 = *(ulonglong *)(uVar9 - 8);
          if (0x1f < (uVar9 - uVar8) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(uVar9 - uVar8,uVar10);
          }
        }
        thunk_FUN_1e5dcd2e250(uVar8,uVar10);
      }
      *(undefined1 *)puVar1 = 0;
      *puVar1 = local_88;
      param_1[3] = uStack_80;
      param_1[4] = 1;
      param_1[5] = 0xf;
    }
  }
  return param_1;
}

