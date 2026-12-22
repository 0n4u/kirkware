/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ea90
 * RVA: 0x52EA90
 * Ghidra symbol: FUN_1e5dd12ea90
 * Signature: undefined FUN_1e5dd12ea90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd12ea90(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,ulonglong param_6,undefined4 param_7,undefined8 param_8,
                   undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 auStack_1f8 [32];
  undefined8 local_1d8;
  ulonglong local_1d0;
  code *local_1c8;
  undefined1 *local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined1 local_198 [16];
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined1 local_168 [128];
  undefined1 local_e8 [144];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1f8;
  local_180 = param_8;
  uVar6 = *(longlong *)(param_1 + 0x80) + 7U >> 3;
  local_188 = param_9;
  local_178 = param_3;
  local_170 = param_2;
  lVar3 = FUN_1e5dd101e70(param_7);
  if (lVar3 == 0) {
    iVar1 = -0x4f80;
  }
  else {
    FUN_1e5dd108220(local_198);
    FUN_1e5dd132d30(local_168);
    iVar1 = FUN_1e5dd10b530(param_4,local_e8,uVar6);
    if (iVar1 == 0) {
      uVar4 = *(longlong *)(param_1 + 0x80) + 7U >> 3;
      uVar5 = param_6;
      if (uVar4 < param_6) {
        uVar5 = uVar4;
      }
      iVar1 = FUN_1e5dd10a950(local_198,param_5,uVar5);
      if (iVar1 == 0) {
        uVar4 = *(ulonglong *)(param_1 + 0x80);
        uVar5 = uVar5 * 8;
        if (((uVar5 < uVar4 || uVar5 - uVar4 == 0) ||
            (iVar1 = FUN_1e5dd10b0e0(local_198,uVar5 - uVar4), iVar1 == 0)) &&
           (iVar2 = FUN_1e5dd1053e0(local_198,param_1 + 0x68), -1 < iVar2)) {
          iVar1 = FUN_1e5dd10b510(local_198,local_198,param_1 + 0x68);
        }
      }
      if (((iVar1 == 0) && (iVar1 = FUN_1e5dd10b530(local_198,local_e8 + uVar6,uVar6), iVar1 == 0))
         && (iVar1 = FUN_1e5dd132e60(local_168,lVar3,local_e8,uVar6 * 2), iVar1 == 0)) {
        local_1a8 = param_10;
        local_1b0 = local_188;
        local_1b8 = local_180;
        local_1c0 = local_168;
        local_1c8 = FUN_1e5dd132d60;
        local_1d0 = param_6;
        local_1d8 = param_5;
        iVar1 = FUN_1e5dd12ecf0(param_1,local_170,local_178,param_4);
      }
    }
    FUN_1e5dd132d00(local_168);
    FUN_1e5dd107710(local_198);
  }
  return iVar1;
}

