/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdbfb0
 * RVA: 0x3DBFB0
 * Ghidra symbol: FUN_1e5dcfdbfb0
 * Signature: undefined FUN_1e5dcfdbfb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfdbfb0(undefined8 param_1,longlong param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_88 [32];
  int local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar5 = *(longlong *)(param_2 + 0xe8);
  if (param_3 == (undefined8 *)0x0) {
    param_3 = &local_60;
    local_60 = 0x10000;
    uStack_58 = 0x1000000000000;
  }
  if (param_4 == (int *)0x0) {
    local_68[0] = 0;
    local_68[1] = 0;
  }
  local_50 = *(undefined8 *)(lVar5 + 0x30);
  uStack_48 = *(undefined8 *)(lVar5 + 0x38);
  local_40 = *(undefined4 *)param_3;
  uStack_3c = *(undefined4 *)((longlong)param_3 + 4);
  uStack_38 = *(undefined4 *)(param_3 + 1);
  uStack_34 = *(undefined4 *)((longlong)param_3 + 0xc);
  piVar10 = local_68;
  if (param_4 != (int *)0x0) {
    piVar10 = param_4;
  }
  FUN_1e5dcf77270(&local_40,&local_50);
  iVar6 = FUN_1e5dcf77760(*(undefined4 *)((longlong)param_3 + 4),*(undefined4 *)(lVar5 + 0x44));
  iVar7 = FUN_1e5dcf77760(*(undefined4 *)param_3,*(undefined4 *)(lVar5 + 0x40));
  iVar1 = *piVar10;
  uVar2 = *(undefined4 *)(lVar5 + 0x44);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0xc);
  iVar8 = FUN_1e5dcf77760(*(undefined4 *)(param_3 + 1),*(undefined4 *)(lVar5 + 0x40));
  iVar9 = FUN_1e5dcf77760(uVar3,uVar2);
  iVar4 = piVar10[1];
  *(int *)(lVar5 + 0x40) = iVar1 + iVar7 + iVar6;
  *(int *)(lVar5 + 0x44) = iVar4 + iVar8 + iVar9;
  *(undefined8 *)(lVar5 + 0x30) = local_50;
  *(undefined8 *)(lVar5 + 0x38) = uStack_48;
  return 0;
}

