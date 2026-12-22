/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b8f80
 * RVA: 0x4B8F80
 * Ghidra symbol: FUN_1e5dd0b8f80
 * Signature: undefined FUN_1e5dd0b8f80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0b8f80(longlong param_1,ulonglong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 ***pppuVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  undefined1 auStack_88 [32];
  ulonglong local_68;
  undefined8 ***local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  puVar11 = param_2;
  if (0xf < param_2[3]) {
    puVar11 = (ulonglong *)*param_2;
  }
  uVar10 = param_2[2];
  if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar10 < 0x10) {
    local_40 = 0xf;
    local_58 = (undefined8 ***)*puVar11;
    uStack_50 = puVar11[1];
    local_48 = uVar10;
  }
  else {
    uVar3 = uVar10 | 0xf;
    if (uVar3 < 0x8000000000000000) {
      if (uVar3 < 0x16) {
        uVar3 = 0x16;
      }
      if (0xfff < uVar3 + 1) {
        uVar4 = uVar3 + 0x28;
        if (uVar4 <= uVar3 + 1) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
        goto LAB_1e5dd0b9020;
      }
      if (uVar3 == 0xffffffffffffffff) {
        local_58 = (undefined8 ****)0x0;
      }
      else {
        local_58 = (undefined8 ***)FUN_1e5dd09bee4();
      }
    }
    else {
      uVar4 = 0x8000000000000027;
      uVar3 = 0x7fffffffffffffff;
LAB_1e5dd0b9020:
      pppuVar5 = (undefined8 ***)FUN_1e5dd09bee4(uVar4);
      if (pppuVar5 == (undefined8 ***)0x0) goto LAB_1e5dd0b9253;
      local_58 = (undefined8 ***)((longlong)pppuVar5 + 0x27U & 0xffffffffffffffe0);
      local_58[-1] = pppuVar5;
    }
    local_48 = uVar10;
    local_40 = uVar3;
    FUN_1e5dd16b4d0(local_58,puVar11,uVar10 + 1);
  }
  uVar10 = DAT_1e5dd2f8f58;
  puVar7 = &DAT_1e5dd2f8f48;
  if (0xf < DAT_1e5dd2f8f60) {
    puVar7 = DAT_1e5dd2f8f48;
  }
  if (local_40 - local_48 < DAT_1e5dd2f8f58) {
    local_68 = DAT_1e5dd2f8f58;
    FUN_1e5dcf5c720(&local_58,DAT_1e5dd2f8f58,0);
  }
  else {
    ppppuVar6 = &local_58;
    if (0xf < local_40) {
      ppppuVar6 = (undefined8 ****)local_58;
    }
    lVar8 = (longlong)ppppuVar6 + local_48;
    local_48 = DAT_1e5dd2f8f58 + local_48;
    FUN_1e5dd16b4d0(lVar8,puVar7,DAT_1e5dd2f8f58);
    *(undefined1 *)(lVar8 + uVar10) = 0;
  }
  *(undefined4 *)(param_1 + 0x4010) = (undefined4)local_48;
  ppppuVar6 = &local_58;
  if (0xf < local_40) {
    ppppuVar6 = (undefined8 ****)local_58;
  }
  *(undefined8 *****)(param_1 + 0x4008) = ppppuVar6;
  param_3[2] = 0;
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  *(undefined1 *)puVar7 = 0;
  lVar8 = param_1 + 4;
  do {
    *(undefined4 *)(param_1 + 0x4020) = 0x4000;
    *(longlong *)(param_1 + 0x4018) = lVar8;
    iVar2 = FUN_1e5dcf49ff0(param_1 + 0x4008,2);
    if ((iVar2 == 2) || (iVar2 + 4U < 2)) {
      uVar9 = 0;
      goto LAB_1e5dd0b91f6;
    }
    uVar10 = 0x4000 - (ulonglong)*(uint *)(param_1 + 0x4020);
    lVar1 = param_3[2];
    if ((ulonglong)(param_3[3] - lVar1) < uVar10) {
      local_68 = uVar10;
      FUN_1e5dcf5c720(param_3,uVar10,0,lVar8);
    }
    else {
      param_3[2] = lVar1 + uVar10;
      puVar7 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        puVar7 = (undefined8 *)*param_3;
      }
      FUN_1e5dd16b4d0((undefined1 *)((longlong)puVar7 + lVar1),lVar8);
      ((undefined1 *)((longlong)puVar7 + lVar1))[uVar10] = 0;
    }
  } while (*(int *)(param_1 + 0x4020) == 0);
  uVar9 = 1;
LAB_1e5dd0b91f6:
  if (0xf < local_40) {
    uVar10 = local_40 + 1;
    ppppuVar6 = (undefined8 ****)local_58;
    if (0xfff < uVar10) {
      uVar10 = local_40 + 0x28;
      ppppuVar6 = (undefined8 ****)local_58[-1];
      if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)ppppuVar6))) {
LAB_1e5dd0b9253:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(ppppuVar6,uVar10);
  }
  return uVar9;
}

