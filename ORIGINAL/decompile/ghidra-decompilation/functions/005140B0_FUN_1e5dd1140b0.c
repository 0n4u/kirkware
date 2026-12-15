/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1140b0
 * RVA: 0x5140B0
 * Ghidra symbol: FUN_1e5dd1140b0
 * Signature: undefined FUN_1e5dd1140b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd1140b0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_158 [32];
  uint local_138 [2];
  undefined4 local_130;
  undefined1 local_12c [212];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  iVar3 = 0;
  local_138[0] = 0;
  local_130 = 0;
  FUN_1e5dd16b110(local_12c,0,0xd4);
  *param_6 = param_5;
  iVar1 = FUN_1e5dd114540(local_138,param_1);
  if (iVar1 == 0) {
    switch(local_138[0]) {
    case 0x2000003:
      uVar2 = FUN_1e5dd121750(&local_130,param_2,param_3);
      break;
    case 0x2000004:
      uVar2 = FUN_1e5dd1239b0(&local_130,param_2,param_3);
      break;
    case 0x2000005:
      uVar2 = FUN_1e5dd125340(&local_130,param_2,param_3);
      break;
    default:
      iVar1 = -0x89;
      goto LAB_1e5dd1141e0;
    case 0x2000008:
    case 0x2000009:
      uVar2 = FUN_1e5dd126530(&local_130,param_2,param_3);
      break;
    case 0x200000a:
    case 0x200000b:
      uVar2 = FUN_1e5dd1273a0(&local_130,param_2,param_3);
      break;
    case 0x2000010:
    case 0x2000011:
    case 0x2000012:
    case 0x2000013:
      uVar2 = FUN_1e5dd127e80(&local_130,param_2,param_3);
    }
    iVar1 = FUN_1e5dd0f9d70(uVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd114320(local_138,param_4,param_5,param_6);
    }
  }
LAB_1e5dd1141e0:
  if (local_138[0] < 0x2000004) {
    if (local_138[0] == 0x2000003) {
      FUN_1e5dd1216f0(&local_130);
      goto LAB_1e5dd1141f5;
    }
    iVar3 = 0;
    if (local_138[0] == 0) goto LAB_1e5dd1141f5;
switchD_1e5dd11424b_caseD_2000006:
    iVar3 = -0x89;
  }
  else {
    switch(local_138[0]) {
    case 0x2000004:
      FUN_1e5dd123950(&local_130);
      break;
    case 0x2000005:
      FUN_1e5dd123950(&local_130);
      break;
    default:
      goto switchD_1e5dd11424b_caseD_2000006;
    case 0x2000008:
    case 0x2000009:
      FUN_1e5dd126440(&local_130);
      break;
    case 0x200000a:
    case 0x200000b:
      FUN_1e5dd127270(&local_130);
      break;
    case 0x2000010:
    case 0x2000011:
    case 0x2000012:
    case 0x2000013:
      FUN_1e5dd127de0(&local_130);
    }
  }
LAB_1e5dd1141f5:
  if (iVar1 == 0) {
    iVar1 = iVar3;
  }
  return iVar1;
}

