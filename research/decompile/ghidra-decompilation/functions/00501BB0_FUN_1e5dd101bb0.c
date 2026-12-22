/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd101bb0
 * RVA: 0x501BB0
 * Ghidra symbol: FUN_1e5dd101bb0
 * Signature: undefined FUN_1e5dd101bb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd101bb0(longlong *param_1,undefined8 param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_78 [32];
  undefined1 local_58 [64];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  if (((param_1 == (longlong *)0x0) || (*param_1 == 0)) || (lVar2 = param_1[2], lVar2 == 0)) {
    uVar3 = 0xffffaf00;
  }
  else {
    bVar1 = *(byte *)(*param_1 + 5);
    uVar3 = FUN_1e5dd1019e0(param_1,local_58);
    if ((((int)uVar3 == 0) && (uVar3 = FUN_1e5dd1021d0(param_1), (int)uVar3 == 0)) &&
       ((uVar3 = FUN_1e5dd1022e0(param_1,(ulonglong)bVar1 + lVar2,*(undefined1 *)(*param_1 + 5)),
        (int)uVar3 == 0 &&
        (uVar3 = FUN_1e5dd1022e0(param_1,local_58,*(undefined1 *)(*param_1 + 4)), (int)uVar3 == 0)))
       ) {
      uVar3 = FUN_1e5dd1019e0(param_1,param_2);
    }
  }
  return uVar3;
}

