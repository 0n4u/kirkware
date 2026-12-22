/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a5738
 * RVA: 0x4A5738
 * Ghidra symbol: FUN_1e5dd0a5738
 * Signature: undefined FUN_1e5dd0a5738(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a58d3) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a58f9) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a58fd) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a5903) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a5907) */

undefined8 *
FUN_1e5dd0a5738(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
               longlong param_5,uint *param_6,undefined1 *param_7)

{
  longlong *plVar1;
  undefined8 uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 ****ppppuVar9;
  undefined1 auStackY_d8 [32];
  char cStack_a7;
  int local_a4;
  undefined8 ***local_a0;
  longlong *local_98;
  undefined8 local_90;
  ulonglong local_88;
  longlong local_80 [4];
  undefined8 **local_60 [4];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_d8;
  if ((*(uint *)(param_5 + 0x18) & 0x4000) == 0) {
    local_98 = *(longlong **)(*(longlong *)(param_5 + 0x40) + 8);
    (**(code **)(*local_98 + 8))();
    uVar4 = FUN_1e5dd0a41b4(local_60,param_3,param_4,*(undefined4 *)(param_5 + 0x18));
    if ((local_98 != (longlong *)0x0) &&
       (puVar8 = (undefined8 *)(**(code **)(*local_98 + 0x10))(), puVar8 != (undefined8 *)0x0)) {
      (**(code **)*puVar8)(puVar8,1);
    }
    if ((char)uVar4 < '\0') {
      *param_7 = 0;
    }
    else {
      uVar6 = FUN_1e5dd0a6194(local_60,&local_a0,(int)(char)uVar4,&local_a4);
      if (((local_a0 == local_60) || (local_a4 != 0)) ||
         (cStack_a7 = (char)((ushort)uVar4 >> 8), cStack_a7 != '\0')) {
        *param_7 = 1;
      }
      else {
        *param_7 = uVar6 != 0;
        if (uVar6 < 2) goto LAB_1e5dd0a59fb;
      }
    }
    *param_6 = 2;
  }
  else {
    plVar1 = *(longlong **)(*(longlong *)(param_5 + 0x40) + 8);
    local_98 = plVar1;
    (**(code **)(*plVar1 + 8))(plVar1);
    plVar7 = (longlong *)FUN_1e5dcc21d70(&local_a0);
    if ((plVar1 != (longlong *)0x0) &&
       (puVar8 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1), puVar8 != (undefined8 *)0x0))
    {
      (**(code **)*puVar8)(puVar8,1);
    }
    local_80[1] = 0;
    local_80[2] = 1;
    local_80[3] = 0xf;
    local_80[0] = 0;
    (**(code **)(*plVar7 + 0x30))(plVar7,&local_a0);
    ppppuVar9 = &local_a0;
    if (0xf < local_88) {
      ppppuVar9 = (undefined8 ****)local_a0;
    }
    FUN_1e5dcc2a7f0(local_80,ppppuVar9,local_90);
    FUN_1e5dcc10ce0(&local_a0);
    FUN_1e5dcc29e30(local_80,0);
    (**(code **)(*plVar7 + 0x38))(plVar7,&local_a0);
    ppppuVar9 = &local_a0;
    if (0xf < local_88) {
      ppppuVar9 = (undefined8 ****)local_a0;
    }
    FUN_1e5dcc2a7f0(local_80,ppppuVar9,local_90);
    FUN_1e5dcc10ce0(&local_a0);
    iVar5 = FUN_1e5dd0a29c8(param_3,param_4);
    if (iVar5 == 0) {
      *param_7 = 0;
    }
    else if (iVar5 == 1) {
      *param_7 = 1;
    }
    else {
      *param_7 = 0;
      *param_6 = 2;
    }
    if (0xf < (ulonglong)local_80[3]) {
      if ((0xfff < local_80[3] + 1U) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
LAB_1e5dd0a59fb:
  cVar3 = FUN_1e5dcc88c90(param_3,param_4);
  if (cVar3 != '\0') {
    *param_6 = *param_6 | 1;
  }
  uVar2 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar2;
  return param_2;
}

