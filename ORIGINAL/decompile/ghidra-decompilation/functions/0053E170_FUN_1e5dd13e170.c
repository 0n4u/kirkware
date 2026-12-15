/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13e170
 * RVA: 0x53E170
 * Ghidra symbol: FUN_1e5dd13e170
 * Signature: undefined FUN_1e5dd13e170(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd13e170(undefined4 param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                   undefined8 param_5,longlong param_6,longlong param_7,ulonglong param_8)

{
  ulonglong uVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_f8 [32];
  undefined1 local_d8 [24];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined1 local_98 [64];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  local_c0 = param_5;
  local_a8 = param_7;
  local_b8 = param_3;
  local_b0 = param_2;
  FUN_1e5dd101f30(local_d8);
  lVar4 = FUN_1e5dd101e70(param_1);
  if (lVar4 == 0) {
    iVar3 = -0x6c00;
  }
  else {
    bVar2 = FUN_1e5dd101b90(lVar4);
    lVar10 = -1;
    uVar8 = (ulonglong)bVar2;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(char *)(param_4 + lVar9) != '\0');
    lVar9 = lVar9 + uVar8 + param_6;
    local_a0 = lVar9;
    lVar5 = _calloc_base(1,lVar9);
    if (lVar5 == 0) {
      iVar3 = -0x7f00;
      FUN_1e5dd101aa0(local_d8);
    }
    else {
      do {
        lVar10 = lVar10 + 1;
      } while (*(char *)(param_4 + lVar10) != '\0');
      FUN_1e5dd16b4d0(lVar5 + uVar8,param_4,lVar10);
      FUN_1e5dd16b4d0(lVar10 + lVar5 + uVar8,local_c0,param_6);
      iVar3 = FUN_1e5dd101f40(local_d8,lVar4,1);
      if ((((iVar3 == 0) && (iVar3 = FUN_1e5dd101cf0(local_d8,local_b0,local_b8), iVar3 == 0)) &&
          (iVar3 = FUN_1e5dd101e40(local_d8,lVar5 + uVar8,lVar10 + param_6), iVar3 == 0)) &&
         ((iVar3 = FUN_1e5dd101bb0(local_d8,lVar5), lVar4 = local_a8, iVar3 == 0 &&
          (uVar7 = 0, param_8 != 0)))) {
        do {
          iVar3 = FUN_1e5dd101c90(local_d8);
          lVar9 = local_a0;
          if ((((iVar3 != 0) ||
               ((iVar3 = FUN_1e5dd101e40(local_d8,lVar5,lVar10 + param_6 + uVar8), lVar9 = local_a0,
                iVar3 != 0 ||
                (iVar3 = FUN_1e5dd101bb0(local_d8,local_98), lVar9 = local_a0, iVar3 != 0)))) ||
              (iVar3 = FUN_1e5dd101c90(local_d8), lVar9 = local_a0, iVar3 != 0)) ||
             ((iVar3 = FUN_1e5dd101e40(local_d8,lVar5,uVar8), lVar9 = local_a0, iVar3 != 0 ||
              (iVar3 = FUN_1e5dd101bb0(local_d8), lVar9 = local_a0, iVar3 != 0)))) break;
          uVar1 = uVar7 + uVar8;
          uVar6 = uVar8;
          if (param_8 < uVar1) {
            uVar6 = param_8 % uVar8;
          }
          if (uVar6 != 0) {
            FUN_1e5dd16b4d0(lVar4 + uVar7,local_98,uVar6);
          }
          uVar7 = uVar1;
          lVar9 = local_a0;
        } while (uVar1 < param_8);
      }
      FUN_1e5dd101aa0(local_d8);
      FUN_1e5dd1016b0(lVar5,lVar9);
    }
    FUN_1e5dd1016b0(local_98,0x40);
    thunk_FUN_1e5dd0e06e0(lVar5);
  }
  return iVar3;
}

