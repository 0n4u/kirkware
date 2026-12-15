/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a140
 * RVA: 0x51A140
 * Ghidra symbol: FUN_1e5dd11a140
 * Signature: undefined FUN_1e5dd11a140(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd11a140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_88 [32];
  undefined1 local_68 [24];
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_50 = 0;
  lVar2 = FUN_1e5dd101e70(param_6);
  if (lVar2 == 0) {
    iVar1 = -0x4080;
  }
  else {
    FUN_1e5dd101f30(local_68);
    iVar1 = FUN_1e5dd101f40(local_68,lVar2,0);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd1021d0(local_68);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd1022e0(local_68,&local_50,8);
        if (iVar1 == 0) {
          iVar1 = FUN_1e5dd1022e0(local_68,param_1,param_2);
          if (iVar1 == 0) {
            iVar1 = FUN_1e5dd1022e0(local_68,param_3,param_4);
            if (iVar1 == 0) {
              iVar1 = FUN_1e5dd1019e0(local_68,param_5);
            }
          }
        }
      }
    }
    FUN_1e5dd101aa0(local_68);
  }
  return iVar1;
}

