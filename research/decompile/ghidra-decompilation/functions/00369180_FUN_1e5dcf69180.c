/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf69180
 * RVA: 0x369180
 * Ghidra symbol: FUN_1e5dcf69180
 * Signature: undefined FUN_1e5dcf69180(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf69180(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 *local_b8;
  undefined1 local_b0 [32];
  undefined1 local_90 [40];
  undefined1 local_68 [64];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  switch((int)param_1[2] + -1) {
  case 0:
    iVar4 = (int)*param_1;
    if (iVar4 < 0) {
      uVar3 = 0x100002d;
      iVar4 = -iVar4;
    }
    else {
      local_c8 = (undefined1 *)0x0;
      local_c0 = 0x100002b;
      local_bc = 0x1000020;
      uVar3 = *(undefined4 *)
               ((longlong)&local_c8 + (ulonglong)(*(byte *)(param_2[1] + 9) >> 4 & 7) * 4);
    }
    local_b8 = local_b0;
    uVar1 = FUN_1e5dcc0f400(local_b0,param_2 + 2);
    uVar2 = FUN_1e5dcc0f400(local_90,param_2 + 6);
    local_d0 = FUN_1e5dcf6e8a0(local_68,uVar2,uVar1);
    local_d8 = param_2[1];
    FUN_1e5dcf6d2b0(&local_c8,*param_2,iVar4,uVar3);
    FUN_1e5dcf6eea0(local_68);
    uVar1 = 1;
    break;
  case 1:
    lVar5 = *param_1;
    local_c8 = (undefined1 *)0x0;
    local_c0 = 0x100002b;
    local_bc = 0x1000020;
    uVar3 = *(undefined4 *)
             ((longlong)&local_c8 + (ulonglong)(*(byte *)(param_2[1] + 9) >> 4 & 7) * 4);
    local_c8 = local_90;
    uVar1 = FUN_1e5dcc0f400(local_90,param_2 + 2);
    uVar2 = FUN_1e5dcc0f400(local_b0,param_2 + 6);
    local_d0 = FUN_1e5dcf6e8a0(local_68,uVar2,uVar1);
    local_d8 = param_2[1];
    FUN_1e5dcf6d2b0(&local_c8,*param_2,(int)lVar5,uVar3);
    FUN_1e5dcf6eea0(local_68);
    uVar1 = 1;
    break;
  case 2:
    lVar5 = *param_1;
    if (lVar5 < 0) {
      uVar3 = 0x100002d;
      lVar5 = -lVar5;
    }
    else {
      local_c8 = (undefined1 *)0x0;
      local_c0 = 0x100002b;
      local_bc = 0x1000020;
      uVar3 = *(undefined4 *)
               ((longlong)&local_c8 + (ulonglong)(*(byte *)(param_2[1] + 9) >> 4 & 7) * 4);
    }
    local_c8 = local_90;
    uVar1 = FUN_1e5dcc0f400(local_90,param_2 + 2);
    uVar2 = FUN_1e5dcc0f400(local_b0,param_2 + 6);
    local_d0 = FUN_1e5dcf6e8a0(local_68,uVar2,uVar1);
    local_d8 = param_2[1];
    FUN_1e5dcf6d2b0(&local_c8,*param_2,lVar5,uVar3);
    FUN_1e5dcf6eea0(local_68);
    uVar1 = 1;
    break;
  case 3:
    lVar5 = *param_1;
    local_c8 = (undefined1 *)0x0;
    local_c0 = 0x100002b;
    local_bc = 0x1000020;
    uVar3 = *(undefined4 *)
             ((longlong)&local_c8 + (ulonglong)(*(byte *)(param_2[1] + 9) >> 4 & 7) * 4);
    local_c8 = local_90;
    uVar1 = FUN_1e5dcc0f400(local_90,param_2 + 2);
    uVar2 = FUN_1e5dcc0f400(local_b0,param_2 + 6);
    local_d0 = FUN_1e5dcf6e8a0(local_68,uVar2,uVar1);
    local_d8 = param_2[1];
    FUN_1e5dcf6d2b0(&local_c8,*param_2,lVar5,uVar3);
    FUN_1e5dcf6eea0(local_68);
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}

